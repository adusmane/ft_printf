/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strrchr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cdusmane <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/22 13:37:15 by cdusmane          #+#    #+#             */
/*   Updated: 2024/10/26 12:33:08 by cdusmane         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/*
function returns a pointer to the last occurrence
of the character c in the string s.
functions return a pointer to the matched character or NULL if the
character is not found.  The terminating null byte is  considered  part
of  the string, so that if c is specified as '\0',
these functions return a pointer to the terminator.
aută ultima apariție a unui caracter specific într-un șir de caractere
(string)
returnează un pointer la un char. 
Acesta va indica la ultima apariție a caracterului c în șirul de caractere s.
Acceptă două argumente:
const char *s: un pointer la un șir de caractere (string).
int c: caracterul pe care dorim să-l căutăm (este un int din 
cauza modului în care este definit în standardul C).
*/

#include "libft.h"

char	*ft_strrchr(const char *s, int c)
{
	int	i;

	i = ft_strlen(s);
	if ((unsigned char)c == '\0')
		return ((char *)s + i);
	while (i >= 0)
	{
		if ((unsigned char)s[i] == (unsigned char)c)
			return ((char *)s + i);
		i--;
	}
	return (NULL);
}
