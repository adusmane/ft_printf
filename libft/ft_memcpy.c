/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcpy.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cdusmane <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/23 15:08:46 by cdusmane          #+#    #+#             */
/*   Updated: 2024/10/24 15:40:52 by cdusmane         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/*
memcpy(void) function copies n bytes from memory area src to memory area
dest.The memory areas must not overlap.Use memmove(3) if the memory areas
do overlap.function returns a pointer to dest.
opiază n octeți (bytes) dintr-o zonă de memorie sursă (src) într-o zonă 
de memorie destinație
void *dst: Un pointer către zona de memorie destinație unde datele
vor fi copiate.
const void *src: Un pointer către zona de memorie sursă de unde datele 
vor fi copiate.
size_t n: Numărul de octeți care trebuie copiați din src în dst.
Funcția returnează un pointer de tip void *, care este pointerul către 
zona de memorie destinație (dst), pentru a putea fi folosit în continuare.
erifică dacă src și dst nu sunt NULL.
Copiază fiecare octet de la adresa sursă în adresa destinație 
folosind o buclă.
Returnează un pointer către zona de memorie destinație.
*/

#include "libft.h"

void	*ft_memcpy(void *dst, const void *src, size_t n)
{
	unsigned char		*d;
	const unsigned char	*s;

	if (!dst && !src)
		return (NULL);
	d = (unsigned char *)dst;
	s = (const unsigned char *)src;
	while (n--)
		*d++ = *s++;
	return (dst);
}
