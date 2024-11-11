/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strtrim.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cdusmane <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/23 12:02:44 by cdusmane          #+#    #+#             */
/*   Updated: 2024/10/26 12:36:26 by cdusmane         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/*
ft_strtrim function is used to remove the specified characters from a string
from its beginning and end.
ft_strtrim, care îndepărtează caracterele dintr-un șir (string) 
specificate de un alt șir, de la începutul și sfârșitul acestuia. 
Această funcție este utilă pentru a curăța un text de caractere nedorite.
Acceptă două argumente:
char const *s1: șirul din care dorim să îndepărtăm caracterele.
char const *set: șirul de caractere pe care dorim să le eliminăm 
de la începutul și sfârșitul lui s1.
start: indexul de început pentru șirul curățat.
end: indexul de sfârșit pentru șirul curățat.
len: lungimea șirului rezultat după îndepărtarea caracterelor.
trimmed: un pointer care va conține noul șir curățat.
Funcția ft_strtrim îndepărtează toate caracterele specificate de la 
începutul și sfârșitul unui șir dat. 
Dacă unul dintre argumente este NULL, funcția returnează NULL.
*/

#include "libft.h"

char	*ft_strtrim(char const *s1, char const *set)
{
	size_t	start;
	size_t	end;
	size_t	len;
	char	*trimmed;

	if (!s1 || !set)
		return (NULL);
	start = 0;
	while (s1[start] && ft_strchr(set, s1[start]))
		start++;
	end = ft_strlen(s1);
	while (end > start && ft_strchr(set, s1[end - 1]))
		end--;
	len = end - start;
	trimmed = (char *)malloc(sizeof(char) * (len + 1));
	if (!trimmed)
		return (NULL);
	ft_strlcpy(trimmed, s1 + start, len + 1);
	return (trimmed);
}
