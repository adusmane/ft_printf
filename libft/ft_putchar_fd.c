/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putchar_fd.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cdusmane <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/23 15:10:12 by cdusmane          #+#    #+#             */
/*   Updated: 2024/10/26 11:58:44 by cdusmane         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/*
Funcția ft_putchar_fd scrie un caracter specificat în locul indicat de 
descriptorul de fișier fd. Aceasta poate fi utilizată pentru a scrie 
caractere în fișiere, pe ecran sau în alte destinații, în funcție de 
descriptorul de fișier. Este o funcție simplă, dar utilă pentru manipularea 
ieșirilor în C.
*/

#include "libft.h"

void	ft_putchar_fd(char c, int fd)
{
	write(fd, &c, 1);
}
