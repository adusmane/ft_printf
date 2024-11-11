/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isascii.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cdusmane <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/23 14:58:13 by cdusmane          #+#    #+#             */
/*   Updated: 2024/10/26 10:26:45 by cdusmane         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/*
isascii() check whether c is a 7-bit unsigned char value that fits into
the ASCII character set.
values returned are nonzero if the character c falls into the tested class,
and zero if not.
Funcția ft_isascii verifică dacă un număr întreg i este un caracter ASCII
valid, adică dacă se încadrează în intervalul valorilor ASCII standard, 
între 0 și 127 inclusiv.
*/

#include "libft.h"

int	ft_isascii(int i)
{
	if (i >= 0 && i <= 127)
		return (1);
	return (0);
}
