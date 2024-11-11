/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_tolower.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cdusmane <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/22 12:31:12 by cdusmane          #+#    #+#             */
/*   Updated: 2024/10/26 11:22:52 by cdusmane         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/*
functios convert lowercase letters to uppercase, and the other way.
value returned is that of the converted letter,
or c if the conversion was not possible.
Dacă i este o literă mare, se returnează valoarea lui i crescută cu 32. 
Aceasta este metoda standard de conversie a literelor mari în litere mici 
în codificarea ASCII, deoarece, în ASCII, literele mari și mici 
sunt separate prin 32 de unități:
De exemplu:
        'A' (65) devine 'a' (97): 65 + 32 = 97
        'B' (66) devine 'b' (98): 66 + 32 = 98
Funcția ft_tolower convertește un caracter din litere mari în litere mici, 
dacă este cazul. Dacă caracterul nu este o literă mare, funcția returnează 
caracterul original. Această funcție este utilă în procesarea textului, 
când dorim să standardizăm caracterele la litere mici pentru a asigura 
consistența în manipularea șirurilor de caractere.
*/

#include "libft.h"

int	ft_tolower(int i)
{
	if (i >= 'A' && i <= 'Z')
		return (i + 32);
	return (i);
}
