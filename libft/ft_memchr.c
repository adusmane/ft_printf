/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cdusmane <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/22 13:47:29 by cdusmane          #+#    #+#             */
/*   Updated: 2024/10/26 11:33:39 by cdusmane         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/*
function scans the initial n bytes of the memory area pointed to
by s for the first instance of c.  Both c and the bytes of the memory area
pointed to by s are interpreted as unsigned char.
memchr() return a pointer to the matching byte or NULL if the character
does not occur in the given memory area.
Funcția ft_memchr caută un caracter specific într-un bloc de memorie 
specificat. Aceasta parcurge până la n octeți din blocul de memorie, 
comparând fiecare octet cu caracterul căutat. Dacă găsește caracterul, 
returnează un pointer către acesta; altfel, returnează NULL 
dacă caracterul nu este găsit.
Funcția ft_memchr este declarată să returneze un pointer de tip void 
(care poate fi convertit la orice alt tip de pointer) și 
primește trei argumente:
const void *s: un pointer constant la un bloc de memorie (de obicei, 
un șir de caractere).
int c: caracterul pe care dorim să-l căutăm (în formă de întreg).
size_t n: numărul de octeți (sau dimensiunea) pe care dorim să-i 
căutăm în blocul de memorie.
*/

#include "libft.h"

void	*ft_memchr(const void *s, int c, size_t n)
{
	size_t				i;
	const unsigned char	*ptr;

	ptr = (const unsigned char *)s;
	i = 0;
	while (i < n)
	{
		if (ptr[i] == (unsigned char)c)
			return ((void *)(ptr + i));
		i++;
	}
	return (NULL);
}
