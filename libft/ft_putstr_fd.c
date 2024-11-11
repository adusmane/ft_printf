/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putstr_fd.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cdusmane <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/23 15:17:30 by cdusmane          #+#    #+#             */
/*   Updated: 2024/10/26 12:06:49 by cdusmane         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/*
Funcția ft_putstr_fd este declarată să returneze void (nu returnează nimic) 
și primește două argumente:
char const *s: un pointer constant la un șir de caractere (string), 
care reprezintă textul ce va fi scris.
int fd: descriptorul de fișier care indică destinația în care dorim să 
scriem șirul de caractere. Acesta poate fi un fișier deschis sau ieșirea 
standard (de obicei, 1 pentru stdout sau 2 pentru stderr).
Funcția ft_putstr_fd scrie un șir de caractere specificat de s în destinația 
indicată de fd. Aceasta este utilă pentru a afișa text în terminal sau
pentru a scrie text în fișiere, având un comportament similar cu funcția 
standard printf, dar cu opțiunea de a specifica un descriptor de fișier.
*/

#include "libft.h"

void	ft_putstr_fd(char const *s, int fd)
{
	int	i;

	i = 0;
	while (s[i])
	{
		ft_putchar_fd(s[i], fd);
		i++;
	}
}
