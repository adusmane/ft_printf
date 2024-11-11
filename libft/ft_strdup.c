/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strdup.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cdusmane <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/23 15:20:29 by cdusmane          #+#    #+#             */
/*   Updated: 2024/10/26 12:14:56 by cdusmane         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/*
strdup() function returns a pointer to a new string which is a duplicate
of the string s.Memory for the new string is obtained with malloc(3),
and can be freed with free(3).
strdup() function returns a pointer to the duplicated string.
It returns  NULL  if  insufficient memory was available,
with errno set to indicate the cause of the error.
i: un contor pentru a itera prin caracterele din șir.
len: va stoca lungimea șirului s.
str: un pointer care va ține adresa memoriei alocate pentru copia șirului.
Funcția ft_strdup creează o copie a unui șir de caractere dat. Aceasta 
alocă dinamic memorie pentru a stoca copia, copiază conținutul șirului 
original în noul șir și adaugă un terminator la sfârșit. 
Este utilă atunci când ai nevoie de o copie a unui șir, 
fără a modifica originalul.
*/

#include "libft.h"

char	*ft_strdup(const char *s)
{
	int		i;
	int		len;
	char	*str;

	len = ft_strlen(s);
	str = (char *)malloc(sizeof(char) * (len + 1));
	if (!str)
		return (NULL);
	i = 0;
	while (i < len)
	{
		str[i] = s[i];
		i++;
	}
	str[i] = '\0';
	return (str);
}
