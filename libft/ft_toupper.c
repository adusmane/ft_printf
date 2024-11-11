/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_toupper.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cdusmane <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/22 12:27:27 by cdusmane          #+#    #+#             */
/*   Updated: 2024/10/26 11:20:00 by cdusmane         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/*
function convert lowercase letters to uppercase, and other way arround.
Value returned is that of the converted letter,
or c if the conversion was not possible. 
Funcția ft_toupper convertește un caracter din litere mici în litere mari, 
dacă este cazul. Dacă caracterul nu este o literă mică, 
funcția returnează caracterul original. Această funcție este utilă în 
procesarea textului, când dorim să standardizăm caracterele la litere 
mari pentru a asigura consistența în manipularea șirurilor de caractere.
*/

#include "libft.h"

int	ft_toupper(int i)
{
	if (i >= 'a' && i <= 'z')
		return (i - 32);
	return (i);
}
