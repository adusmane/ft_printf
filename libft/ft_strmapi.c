/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strmapi.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cdusmane <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/23 12:57:50 by cdusmane          #+#    #+#             */
/*   Updated: 2024/10/26 12:27:47 by cdusmane         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/*
Acceptă două argumente:
char const *s: un pointer constant la șirul de caractere 
pe care dorim să-l procesăm.
char (*f)(unsigned int, char): un pointer la o funcție care ia un index 
(de tip unsigned int) și un caracter (de tip char) și returnează un 
caracter.
i: un index pentru a itera prin șirul de caractere s.
str: un pointer care va reprezenta noul șir rezultat din 
aplicarea funcției f
uncția ft_strmapi este utilă pentru transformări complexe pe șiruri de 
caractere, cum ar fi aplicarea unor funcții de modificare a 
caracterelor în funcție de index.
*/

#include "libft.h"

char	*ft_strmapi(char const *s, char (*f)(unsigned int, char))
{
	unsigned int	i;
	char			*str;

	i = 0;
	str = (char *)malloc(sizeof(char) * (ft_strlen(s)) + 1);
	if (str == NULL)
		return (NULL);
	while (s[i] != '\0')
	{
		str[i] = f(i, s[i]);
		i++;
	}
	str[i] = '\0';
	return (str);
}
