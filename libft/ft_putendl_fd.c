/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putendl_fd.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cdusmane <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/23 16:40:29 by cdusmane          #+#    #+#             */
/*   Updated: 2024/10/26 12:00:58 by cdusmane         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/*
funcția ft_putendl_fd este declarată să returneze void 
(nu returnează nimic) și primește două argumente:
char const *s: un pointer constant la un șir de caractere (string), 
care reprezintă textul ce va fi scris.
int fd: descriptorul de fișier care indică destinația în care dorim să 
scriem. Acesta poate fi un fișier deschis sau ieșirea standard (de obicei,
1 pentru stdout sau 2 pentru stderr).
*/

#include "libft.h"

void	ft_putendl_fd(char const *s, int fd)
{
	ft_putstr_fd(s, fd);
	ft_putchar_fd('\n', fd);
}
