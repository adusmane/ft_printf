/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memset.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cdusmane <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/23 15:00:28 by cdusmane          #+#    #+#             */
/*   Updated: 2024/10/26 11:42:12 by cdusmane         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/*
memset(void) function fills the first n bytes of the memory
area pointed to by s with the constant byte c.
memset(void) function returns a pointer to the memory area s
ft_memset umple o zonă de memorie cu o valoare specificată. funcție modifică 
primele n octeți dintr-un bloc de memorie, setându-i la o valoare specifică.
void *s: Acesta este un pointer generic către zona de memorie care va fi 
modificată. Poate fi un array, un buffer sau orice altă zonă de memorie.
int c: Acesta este valoarea (un caracter sau un număr) cu care va fi 
umplută zona de memorie. Valoarea este convertită în tipul unsigned char.
size_t n: Acesta reprezintă numărul de octeți (bytes) care vor fi 
modificați în blocul de memorie.
ucla parcurge blocul de memorie de la adresa p (care este aceeași cu s) 
și setează fiecare octet la valoarea c.
p[i] = (unsigned char)c: Fiecare element din zona de memorie este setat la 
valoarea c (convertit la unsigned char, pentru a se asigura că valoarea 
stocată are dimensiunea corectă de 1 octet)
i++: După ce un octet este setat, i este incrementat pentru a trece la
următorul octet, până când toate cele n octeți au fost setați.
*/

#include "libft.h"

void	*ft_memset(void *s, int c, size_t n)
{
	unsigned char	*p;
	size_t			i;

	p = (unsigned char *)s;
	i = 0;
	while (i < n)
	{
		p[i] = (unsigned char)c;
		i++;
	}
	return (s);
}
