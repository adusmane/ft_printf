/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_bzero.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cdusmane <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/22 11:20:53 by cdusmane          #+#    #+#             */
/*   Updated: 2024/10/26 10:20:56 by cdusmane         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/*
bzero() function erases the data in the n bytes of the memory
starting at the location pointed to by s,
by writing zeros(bytes containing '\0') to that area.
ft_bzero setează primii n octeți dintr-o zonă de memorie la zero, 
adică îi "curăță"
void *s: Acesta este un pointer către zona de memorie care va fi setată
la zero. Poate fi un array, un buffer sau orice alt bloc de memorie.
size_t n: Acesta este numărul de octeți (bytes) care trebuie setați la zero.
Funcția nu returnează nimic (void), deoarece pur și simplu modifică 
zona de memorie la care face referire pointerul s.
ft_memset setează o zonă de memorie cu o valoare specificată.
În acest caz, ft_memset este folosită pentru a seta n octeți la valoarea 0
funcția ft_bzero spune: „Umple zona de memorie cu zero-uri”.
Funcția ft_bzero setează primii n octeți dintr-o zonă de memorie la zero,
folosind funcția ft_memset pentru a face acest lucru.
Este o metodă rapidă eficientă de a "curăța" o zonă de memorie,
setând toți octeții la 0.
*/

#include "libft.h"

void	ft_bzero(void *s, size_t n)
{
	ft_memset(s, 0, n);
}
