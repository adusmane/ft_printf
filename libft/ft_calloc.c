/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_calloc.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cdusmane <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/23 16:13:41 by cdusmane          #+#    #+#             */
/*   Updated: 2024/10/26 10:24:55 by cdusmane         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/*
The calloc(void) allocates memory for an array of nmemb
elements  of size bytes each and returns a pointer to the allocated memory.
Aceasta este o funcție care alocă dinamic memorie și setează fiecare byte 
din acea memorie la zero
Folosim funcția ft_bzero pentru a seta toți byte-ii din blocul de memorie 
la zero. Aceasta imită comportamentul calloc, care alocă memorie 
și o inițializează cu zero.
Calculează dimensiunea totală a memoriei necesare (total_size).
Verifică overflow-ul pentru a asigura că dimensiunea calculată este corectă.
Alocă memoria necesară folosind malloc.
Inițializează blocul de memorie cu zero, folosind ft_bzero.
Returnează adresa blocului de memorie sau NULL în caz de eroare.

*/

#include "libft.h"
#include <stdio.h>

void	*ft_calloc(size_t nmemb, size_t size)
{
	void	*ptr;
	size_t	total_size;

	total_size = nmemb * size;
	if (nmemb != 0 && total_size / nmemb != size)
		return (NULL);
	ptr = malloc(total_size);
	if (!ptr)
		return (NULL);
	ft_bzero(ptr, total_size);
	return (ptr);
}
