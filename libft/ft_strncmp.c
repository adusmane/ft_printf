/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strncmp.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cdusmane <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/22 13:41:11 by cdusmane          #+#    #+#             */
/*   Updated: 2024/10/26 12:30:14 by cdusmane         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/*
strncmp()function  is similar, except it compares only the first
(at most) n bytes of s1 and s2.
strncmp() return an integer less  than, equal to, or greater
than  zero if s1 (or the first n bytes thereof) is found, respectively, to
be less than, to match, or be greater than s2.
Funcția ft_strncmp compară două șiruri de caractere pentru a verifica 
dacă sunt egale, dar doar pentru un număr limitat de caractere 
(specificat de n).
*/

#include "libft.h"

int	ft_strncmp(const char *s1, const char *s2, size_t n)
{
	size_t	z;

	z = 0;
	if (n == 0)
		return (0);
	while (z < n && (s1[z] != '\0' || s2[z] != '\0'))
	{
		if (s1[z] != s2[z])
			return ((unsigned char)s1[z] - (unsigned char)s2[z]);
		z++;
	}
	return (0);
}
