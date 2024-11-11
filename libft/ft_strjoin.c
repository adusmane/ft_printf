/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strjoin.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cdusmane <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/23 12:01:15 by cdusmane          #+#    #+#             */
/*   Updated: 2024/10/26 12:20:14 by cdusmane         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/*
takes in two strings and joins them together
ft_strjoin este declarată să returneze un pointer la un șir de caractere 
(char *). Aceasta primește două argumente:
char const *s1: un pointer constant la primul șir de caractere.
char const *s2: un pointer constant la al doilea șir de caractere.
i: un contor pentru a itera prin caracterele din primul șir s1.
j: un contor pentru a itera prin caracterele din al doilea șir s2.
str: un pointer care va fi utilizat pentru a stoca rezultatul concatenării.
Funcția ft_strjoin concatenează două șiruri de caractere (s1 și s2) și 
returnează un nou șir care conține rezultatul concatenării. 
Aceasta gestionează și verificările de erori legate de alocarea 
memoriei și argumentele NULL
*/

#include "libft.h"

char	*ft_strjoin(char const *s1, char const *s2)
{
	int		i;
	int		j;
	char	*str;

	if (s1 == NULL || s2 == NULL)
		return (NULL);
	str = (char *)malloc(sizeof(char) * (ft_strlen(s1) + ft_strlen(s2) + 1));
	if (str == NULL)
		return (NULL);
	i = 0;
	j = 0;
	while (s1[i] != '\0')
	{
		str[i] = s1[i];
		i++;
	}
	while (s2[j] != '\0')
	{
		str[i + j] = s2[j];
		j++;
	}
	str[i + j] = '\0';
	return (str);
}
