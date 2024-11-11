/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memmove.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cdusmane <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/23 11:31:03 by cdusmane          #+#    #+#             */
/*   Updated: 2024/10/26 11:41:18 by cdusmane         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/*
The  memmove()  function  copies  n  bytes from memory area src to memory area
dest.function returns a pointer to dest.
trei argumente:
void *dest: un pointer la destinația unde dorim să mutăm datele.
const void *src: un pointer la sursa din care dorim să copiem datele.
size_t n: numărul de octeți pe care dorim să-i mutăm.
Funcția ft_memmove mută n octeți de date de la blocul de memorie src la 
blocul de memorie dest. Aceasta gestionează corect suprapunerile de memorie, 
asigurându-se că datele nu sunt corupte în proces. Funcția este utilă 
atunci când se lucrează cu date în memorie și este esențială pentru 
manipularea șirurilor și a altor structuri de date.
*/

#include "libft.h"

void	*ft_memmove(void *dest, const void *src, size_t n)
{
	size_t	i;

	if (!dest && !src)
		return (NULL);
	if (dest == src)
		return (dest);
	if (dest > src)
	{
		i = n;
		while (i-- > 0)
			((unsigned char *)dest)[i] = ((unsigned char *)src)[i];
	}
	else
	{
		i = 0;
		while (i < n)
		{
			((unsigned char *)dest)[i] = ((unsigned char *)src)[i];
			i++;
		}
	}
	return (dest);
}
