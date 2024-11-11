/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isdigit.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cdusmane <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/23 12:59:33 by cdusmane          #+#    #+#             */
/*   Updated: 2024/10/26 10:27:31 by cdusmane         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/*
isdigit()- checks for a digit (0 through 9).
values returned are nonzero if the character c falls into the tested class,
and zero if not.
Aceasta este condiția care verifică dacă i se află între valorile ASCII
pentru caracterele '0' și '9'.
În C, caracterele sunt reprezentate de coduri ASCII. 
Codul ASCII pentru '0' este 48, iar pentru '9' este 57. 
Deci, această condiție verifică dacă valoarea numerică a lui i
este între aceste două valori, adică dacă i este un caracter cifră.
*/

#include "libft.h"

int	ft_isdigit(int i)
{
	if ('0' <= i && i <= '9')
		return (1);
	return (0);
}
