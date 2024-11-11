/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_striteri.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cdusmane <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/23 14:56:07 by cdusmane          #+#    #+#             */
/*   Updated: 2024/10/26 12:17:01 by cdusmane         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/*
char *s: un pointer la un șir de caractere (string) pe care dorim să-l procesăm.
void (*f)(unsigned int, char *): un pointer la o funcție care primește 
două argumente: un unsigned int (care va fi utilizat ca index) și 
un char * (un pointer la caracterul din șir). 
Aceasta este funcția pe care o vom aplica fiecărui caracter din șir.
Funcția ft_striteri aplică o funcție dată fiecărui caracter dintr-un șir, 
oferind atât indexul caracterului, cât și adresa acestuia. Aceasta 
permite manipularea caracterelor din șir în funcția specificat
*/

#include "libft.h"

void	ft_striteri(char *s, void (*f)(unsigned int, char *))
{
	unsigned int	i;

	i = 0;
	while (s[i])
	{
		f(i, &s[i]);
		i++;
	}
}
