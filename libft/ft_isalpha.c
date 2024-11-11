/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isalpha.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cdusmane <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/22 09:40:27 by cdusmane          #+#    #+#             */
/*   Updated: 2024/10/26 10:26:09 by cdusmane         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/*
isalpha() checks for an alphabetic character; in the standard "C" locale.
values returned are nonzero if the character c falls into the tested class,
and zero if not.
funcție care verifică dacă un caracter dat (reprezentat de un număr 
întreg c) este o literă din alfabetul englez, adică o literă mică 
(a până la z) sau o literă mare (A până la Z).
Funcția primește un parametru de tip int numit c.
Acesta este de obicei un caracter, dar în C, caracterele sunt tratate ca
valori numerice în codul ASCII. De exemplu, caracterul 'A' 
are valoarea ASCII 65, iar 'a' are valoarea 97.
Funcția returnează un int, care va fi fie 1 (dacă c este o literă), 
fie 0 (dacă c nu este o literă).
*/

#include "libft.h"

int	ft_isalpha(int c)
{
	if ((c >= 'a' && c <= 'z') || (c >= 'A' && c <= 'Z'))
		return (1);
	return (0);
}
