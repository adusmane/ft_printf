/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atoi.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cdusmane <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/22 14:00:34 by cdusmane          #+#    #+#             */
/*   Updated: 2024/10/26 10:19:46 by cdusmane         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/*
atoi()  function converts the initial portion of the string pointed
to by nptr to int.
converted value or 0 on error
Funcția ft_atoi:
Sare peste spațiile albe de la începutul șirului.
Verifică dacă există un semn + sau - pentru a determina dacă numărul
este pozitiv sau negativ.
Parcurge cifrele din șir și le convertește într-un număr întreg.
Returnează numărul, ținând cont dacă era negativ sau pozitiv.

utilă atunci când vrei să transformi un șir de caractere ce conține
un număr într-un număr efectiv, 
astfel încât să poți lucra cu el în calcule
transformă o reprezentare textuală a unui număr (cum ar fi "123")
într-un număr efectiv (123).
*/

#include "libft.h"

int	ft_atoi(const char *str)
{
	int	i;
	int	neg;
	int	res;

	i = 0;
	neg = 1;
	res = 0;
	while (str[i] == ' ' || (str[i] >= 9 && str[i] <= 13))
		i++;
	if (str[i] == '-' || str[i] == '+')
	{
		if (str[i] == '-')
			neg *= -1;
		i++;
	}
	while (str[i] >= '0' && str[i] <= '9')
	{
		res = (str[i] - '0') + (res * 10);
		i++;
	}
	return (res * neg);
}
