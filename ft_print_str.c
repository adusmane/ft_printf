/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_str.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cdusmane <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/04 12:54:02 by cdusmane          #+#    #+#             */
/*   Updated: 2024/11/09 14:55:46 by cdusmane         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/*
Funcția ft_print_str este o funcție care face parte dintr-o implementare 
personalizată a unei funcții de tip printf în C. Această funcție are rolul 
de a tipări un șir de caractere (char *str) pe ecran, gestionând și cazul 
în care șirul este NULL. Dacă șirul este NULL, funcția tipărește (null). 
În mod normal, ea tipărește șirul de caractere oferit și returnează numărul 
de caractere tipărite.

Explicația funcției, pas cu pas

int ft_print_str(char *str)
Funcția ft_print_str primește un parametru de tip char * (un șir de caractere).
Tipul de întoarcere al funcției este int, care va reprezenta numărul de 
caractere tipărite.

 Declarația variabilei locale

unsigned int i;
i = 0;
Aici se declară o variabilă locală i de tip unsigned int, care va fi 
folosită pentru a număra caracterele din șirul de caractere str.

Verificarea dacă șirul este NULL

if (!str)
{
    ft_putstr_fd("(null)", 1);
    return (6);
}
Dacă str este NULL (adică nu conține o adresă validă), funcția va tipări 
șirul de caractere "(null)".
ft_putstr_fd("(null)", 1) este o funcție care tipărește șirul "(null)" pe 
ieșirea standard (prin intermediul descriptorului de fișier 1, care 
corespunde ieșirii standard stdout).
Funcția returnează 6, care este numărul de caractere tipărite, pentru 
că "(null)" are exact 6 caractere.
Linia 32-34: Tipărirea șirului de caractere valid

i = ft_strlen(str);
ft_putstr_fd(str, 1);
return (i);
Dacă str nu este NULL, funcția va calcula lungimea șirului folosind 
ft_strlen(str), care returnează numărul de caractere din șirul str (fără 
să includă caracterul de terminare \0).
Apoi, funcția tipărește efectiv șirul de caractere folosind 
ft_putstr_fd(str, 1), similar cu cazul anterior, doar că de data aceasta 
str este un șir valid.
La final, funcția returnează valoarea i, care reprezintă numărul de 
caractere tipărite, adică lungimea șirului.

Exemple concrete
Exemplul 1: Când șirul este NULL


#include <stdio.h>
#include "ft_printf.h"
int main()
{
    char *str = NULL;
    int printed_chars = ft_print_str(str);
    printf("\nTotal characters printed: %d\n", printed_chars);
    
    return 0;
}

Ce se întâmplă:

Funcția ft_print_str primește un NULL ca argument.
Se intră în ramura if (!str), iar "(null)" este tipărit pe ecran.
Funcția returnează 6, pentru că "(null)" are 6 caractere.
În final, se afișează și mesajul "Total characters printed: 6".
Output:

csharp
(null)
Total characters printed: 6

Exemplul 2: Când șirul este un șir valid

#include <stdio.h>
#include "ft_printf.h"
int main()
{
    char *str = "Hello, world!";
    int printed_chars = ft_print_str(str);
    printf("\nTotal characters printed: %d\n", printed_chars    
    return 0;
}
Ce se întâmplă:

Funcția ft_print_str primește un șir valid "Hello, world!".
Se calculează lungimea șirului cu ft_strlen, care va returna 13 
(pentru "Hello, world!").
Funcția tipărește șirul "Hello, world!".
Funcția returnează 13, care este numărul de caractere tipărite.
În final, se afișează și mesajul "Total characters printed: 13".

Output:

mathematica
Hello, world!
Total characters printed: 13
Concluzie
Funcția ft_print_str este o implementare simplă, dar eficientă, a 
unui comportament similar cu printf pentru tipărirea unui șir de 
caractere. Dacă șirul este NULL, tipărește (null), iar dacă șirul 
este valid, tipărește conținutul șirului și returnează numărul 
de caractere tipărite.

*/

#include "ft_printf.h"
#include "libft.h"

int	ft_print_str(char *str)
{
	unsigned int	i;

	i = 0;
	if (!str)
	{
		ft_putstr_fd("(null)", 1);
		return (6);
	}
	i = ft_strlen(str);
	ft_putstr_fd(str, 1);
	return (i);
}
