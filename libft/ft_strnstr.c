/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strnstr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cdusmane <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/23 16:15:29 by cdusmane          #+#    #+#             */
/*   Updated: 2024/10/29 09:54:16 by cdusmane         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/*
Funcția ft_strnstr caută o subșir (substring) (egreta) într-un alt șir
(carutata) până la un număr maxim de caractere (n).
const char *carutata: Acesta este pointerul către șirul principal în care 
se caută (sămânța).
const char *egreta: Acesta este pointerul către subșirul care se 
caută (necesarul).
size_t n: Acesta reprezintă numărul maxim de caractere din carutata în care 
se va căuta egreta.
Funcția returnează un pointer la prima apariție a subșirului egreta în 
carutata
sau NULL dacă nu se găsește.
caută un subșir (egreta) într-un șir (carutata) până la un număr maxim 
de caractere (n):
Verifică dacă  egreta e gol sau NULL și returnează carutata în acest caz.
Parcurge carutata, căutând egreta.
Compară caracterele și returnează pointerul către începutul lui egreta
în carutata dacă este găsit.
Dacă egreta nu este găsit, returnează NULL.
*/

#include "libft.h"

char	*ft_strnstr(const char *carutata, const char *egreta, size_t n)
{
	size_t	i;
	size_t	j;

	if (egreta == NULL || egreta[0] == '\0')
		return ((char *)carutata);
	i = 0;
	while (carutata[i] != '\0' && i < n)
	{
		if (carutata[i] == egreta[0])
		{
			j = 0;
			while (egreta[j] != '\0' && (i + j) < n)
			{
				if (carutata[i + j] != egreta[j])
					break ;
				j++;
			}
			if (egreta[j] == '\0')
				return ((char *)&carutata[i]);
		}
		i++;
	}
	return (NULL);
}
