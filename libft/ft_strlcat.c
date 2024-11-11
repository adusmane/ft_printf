/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cdusmane <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/22 12:24:04 by cdusmane          #+#    #+#             */
/*   Updated: 2024/10/26 12:23:31 by cdusmane         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/*
strlcat concatenates two strings (src and dst),
but ensures that the total length of the resulting string does not exceed
the specified size (size).
Returns the length the attempted string that it not been limited by size.
ft_strlcat este declarată să returneze un size_t, care reprezintă 
lungimea totală a șirului rezultat. Aceasta primește trei argumente:
char *dst: un pointer la șirul de destinație în care va fi concatenat șirul 
sursă.
const char *src: un pointer constant la șirul sursă care va fi concatenat.
size_t size: dimensiunea totală a bufferului de destinație, 
inclusiv terminatorul de șir.
dst_len: lungimea șirului de destinație (dst).
src_len: lungimea șirului sursă (src).
i: un contor pentru a itera prin caracterele din șirul sursă.
Funcția ft_strlcat concatenează un șir sursă (src) la un șir de 
destinație (dst), asigurându-se că nu se depășește dimensiunea 
bufferului de destinație. Aceasta returnează lungimea totală a 
șirului rezultat.
*/

#include "libft.h"

size_t	ft_strlcat(char *dst, const char *src, size_t size)
{
	size_t	dst_len;
	size_t	src_len;
	size_t	i;

	dst_len = ft_strlen(dst);
	src_len = ft_strlen(src);
	if (size == 0)
		return (src_len);
	if (size <= dst_len)
		return (size + src_len);
	i = 0;
	while (src[i] && (dst_len + i) < size - 1)
	{
		dst[dst_len + i] = src[i];
		i++;
	}
	dst[dst_len + i] = '\0';
	return (dst_len + src_len);
}
