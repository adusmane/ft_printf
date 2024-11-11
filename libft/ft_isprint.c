/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isprint.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cdusmane <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/22 11:01:56 by cdusmane          #+#    #+#             */
/*   Updated: 2024/10/26 10:28:06 by cdusmane         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/*
isprint() checks for any printable character including space.
values returned are nonzero if the character c falls into the tested class,
and zero if not.
funcția ft_isprint verifică dacă un caracter (reprezentat de un număr
întreg i) este un caracter imprimabil (vizibil) din setul de caractere ASCII
adică dacă se află între codurile 32 și 126 inclusiv.
*/

#include "libft.h"

int	ft_isprint(int i)
{
	if (i >= 32 && i <= 126)
		return (1);
	return (0);
}
