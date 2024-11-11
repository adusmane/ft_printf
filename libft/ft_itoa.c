/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cdusmane <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/23 12:32:00 by cdusmane          #+#    #+#             */
/*   Updated: 2024/10/26 10:33:11 by cdusmane         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/*
ft_itoa function converts an integer n to its string
representation (essentially converting an int to a char *). For example,
given n = 123, it will return "123". 
ft_itoa, convertește un număr întreg (int) într-un șir de caractere (string)
deci transformă un număr într-o formă textuală care putem folosi sau afișa
Funcția este împărțită în două părți:
O funcție ajutătoare, get_size, care calculează câți caractere sunt 
necesare pentru a reprezenta numărul.
Funcția principală, ft_itoa, care convertește efectiv numărul 
într-un șir de caractere.
get_size este o funcție care primește un număr întreg n și returnează 
dimensiunea necesară (în caractere) pentru a reprezenta 
acel număr ca șir de caractere
Determină câte caractere sunt necesare pentru a reprezenta 
numărul (get_size).
Alocă memorie pentru șirul de caractere (result).
Construiește șirul, convertind fiecare cifră într-un caracter.
Adaugă - la început, dacă numărul este negativ.
Returnează șirul de caractere.
*/

#include "libft.h"

static size_t	get_size(int n)
{
	size_t	size;

	size = 0;
	if (n <= 0)
		size = 1;
	while (n != 0)
	{
		n /= 10;
		size++;
	}
	return (size);
}

char	*ft_itoa(int n)
{
	char	*result;
	long	num;
	size_t	size;

	num = n;
	size = get_size(n);
	result = (char *)malloc(size + 1);
	if (!result)
		return (NULL);
	result[size] = '\0';
	if (n == 0)
		result[0] = '0';
	if (n < 0)
		num = -num;
	while (num > 0)
	{
		result[--size] = (num % 10) + '0';
		num /= 10;
	}
	if (n < 0)
		result[0] = '-';
	return (result);
}
