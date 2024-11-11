/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isalnum.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cdusmane <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/22 10:20:33 by cdusmane          #+#    #+#             */
/*   Updated: 2024/10/24 14:59:39 by cdusmane         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/*
isalnum() checks for an alphanumeric character;
it is equivalent to (isal‐pha(c) || isdigit(c))
values  returned are nonzero if the character c falls into the tested class,
and zero if not.
(i >= 'a' && i <= 'z'): Verifică dacă i este o literă mică între 'a' și 'z'
(adică între valorile ASCII 97 și 122).
(i >= 'A' && i <= 'Z'): Verifică dacă i este o literă mare între 'A' și 'Z'
(adică între valorile ASCII 65 și 90).
(i >= '0' && i <= '9'): Verifică dacă i este o cifră între '0' și '9'
(adică între valorile ASCII 48 și 57).
*/

#include "libft.h"

int	ft_isalnum(int i)
{
	if ((i >= 'a' && i <= 'z') || (i >= 'A' && i <= 'Z')
		|| (i >= '0' && i <= '9'))
		return (1);
	return (0);
}
