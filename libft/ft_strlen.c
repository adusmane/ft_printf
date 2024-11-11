/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlen.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cdusmane <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/22 11:09:04 by cdusmane          #+#    #+#             */
/*   Updated: 2024/10/24 15:24:02 by cdusmane         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/*
strlen(void)  function  calculates the length
of the string pointed to by s,
excluding the terminating null byte ('\0').
strlen(void) function returns the number
of bytes in the string pointed to by s
Funcția ft_strlen calculează lungimea unui șir de caractere (câte caractere
sunt înainte de \0). Parcurge șirul caracter cu caracter și numără până când 
întâlnește \0, iar apoi returnează numărul total de caractere. 
De exemplu, pentru șirul "Hello", funcția va returna 5
*/

#include "libft.h"

size_t	ft_strlen(const char *str)
{
	size_t	i;

	i = 0;
	while (str[i] != '\0')
	{
		i++;
	}
	return (i);
}
