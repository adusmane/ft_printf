/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr_fd.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cdusmane <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/22 15:35:25 by cdusmane          #+#    #+#             */
/*   Updated: 2024/10/26 12:03:54 by cdusmane         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/*
Funcția ft_putnbr_fd este declarată să returneze void 
(nu returnează nimic) și primește două argumente:
int n: numărul întreg pe care dorim să-l scriem.
int fd: descriptorul de fișier care indică destinația în care dorim să 
scriem numărul. Acesta poate fi un fișier deschis sau ieșirea standard 
(de obicei, 1 pentru stdout sau 2 pentru stderr).
Funcția ft_putnbr_fd scrie un număr întreg n în destinația specificată 
de fd. Funcția gestionează corect numerele negative prin scrierea semnului 
minus și utilizează recursivitatea pentru a scrie fiecare cifră a 
numărului, asigurându-se că cifrele sunt scrise în ordinea corectă.
*/

#include "libft.h"

void	ft_putnbr_fd(int n, int fd)
{
	unsigned int	num;

	if (n < 0)
	{
		ft_putchar_fd('-', fd);
		num = (unsigned int)(n * -1);
	}
	else
		num = (unsigned int)n;
	if (num >= 10)
		ft_putnbr_fd(num / 10, fd);
	ft_putchar_fd(num % 10 + 48, fd);
}
