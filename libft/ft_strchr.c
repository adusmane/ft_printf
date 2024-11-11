/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cdusmane <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/22 12:34:32 by cdusmane          #+#    #+#             */
/*   Updated: 2024/10/26 12:12:40 by cdusmane         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/*
strchr function returns a pointer to the first occurrence of the character c
in the string s.
function return a pointer to the matched character or NULL if the character
is not found.The terminating null byte is considered  part of the string,
so that if c is specified as '\0', these functions return a pointer
to the terminator.
ft_strchr, care caută un caracter specificat într-un șir de caractere și 
returnează un pointer către prima apariție a acelui caracter sau 
NULL dacă nu este găsit.
Funcția ft_strchr caută un caracter specificat în șirul de caractere s și 
returnează un pointer către prima apariție a caracterului. 
Dacă caracterul nu este găsit, dar căutăm caracterul '\0', 
returnează un pointer către sfârșitul șirului; în caz contrar, 
returnează NULL.
*/

#include "libft.h"

char	*ft_strchr(const char *s, int i)
{
	while (*s)
	{
		if (*s == (unsigned char)i)
			return ((char *)s);
		s++;
	}
	if ((unsigned char)i == '\0')
		return ((char *)s);
	return (NULL);
}
