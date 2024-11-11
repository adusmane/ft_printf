/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcmp.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cdusmane <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/24 11:27:35 by cdusmane          #+#    #+#             */
/*   Updated: 2024/10/26 11:37:13 by cdusmane         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/*
memcmp() function compares the first n bytes (each interpreted as unsigned
char) of the memory areas s1 and s2*.
memcmp() returns an integer less than, equal to, or greater than zero if
the first n bytes of s1 is found, respectively, to be less than, to match,
or be greater than the first n bytes of s2.
t_memcmp este declarată să returneze un întreg (de obicei, 
un cod de comparație) și primește trei argumente:
const void *s1: un pointer constant la primul bloc de memorie
const void *s2: un pointer constant la al doilea bloc de memorie.
size_t n: numărul de octeți pe care dorim să-i comparăm.
uncția ft_memcmp compară două blocuri de memorie byte cu byte, 
timp de n octeți. Aceasta returnează:
Un număr negativ dacă primul bloc (s1) este mai mic decât al doilea (s2).
Un număr pozitiv dacă primul bloc este mai mare.
Zero dacă cele două blocuri sunt identice pe toată lungimea specificată.
Această funcție este utilă pentru compararea datelor brute, cum ar fi 
structuri, șiruri de caractere sau alte tipuri de date 
care sunt stocate în memorie.
*/

#include "libft.h"

int	ft_memcmp(const void *s1, const void *s2, size_t n)
{
	const unsigned char	*str1;
	const unsigned char	*str2;
	size_t				i;

	str1 = (const unsigned char *)s1;
	str2 = (const unsigned char *)s2;
	i = 0;
	while (i < n)
	{
		if (str1[i] != str2[i])
			return (str1[i] - str2[i]);
		i++;
	}
	return (0);
}
