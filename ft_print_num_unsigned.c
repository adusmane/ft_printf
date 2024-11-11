/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_num_unsigned.c                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cdusmane <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/04 12:55:19 by cdusmane          #+#    #+#             */
/*   Updated: 2024/11/09 14:34:15 by cdusmane         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/*
ft_print_num_unsigned, care afișează un număr nesemnat (tipul unsigned int) 
pe consolă, caracter cu caracter. Funcția folosește recursivitatea pentru 
a împărți numărul la 10, până când ajunge la un număr de o singură cifră, 
pe care îl afișează, apoi returnează câte caractere au fost afișate (adică 
câte cifre are numărul).

Declarația variabilei count:
int count;
Variabila count va fi folosită pentru a număra câte caractere au fost afișate, 
adică câte cifre are numărul n.

Inițializarea variabilei count:

count = 0;
Începem numărătoarea de la zero.

Condția de recursivitate:

if (n >= 10)
Aici verificăm dacă numărul n este mai mare sau egal cu 10. Dacă este, 
înseamnă că numărul are mai multe cifre și trebuie să apelăm funcția recursiv
 pentru a împărți numărul la 10 și a-l procesa în continuare.

Apelul recursiv:
count += ft_print_num_unsigned(n / 10);
Dacă numărul are mai multe cifre, împărțim n la 10 (prin n / 10) pentru 
a procesa cifra de la nivelul superior. De exemplu, pentru 1234, funcția va 
apela recursiv pentru 123, apoi 12, și tot așa, până când ajunge la 1. 
Fiecare apel recursiv returnează numărul de caractere afișate până la 
acel moment, iar acest număr este adunat la count.

Afișarea ultimei cifre:

ft_putchar_fd((n % 10) + '0', 1);
După ce am apelat recursiv funcția pentru numărul mai mic (dacă este cazul), 
afișăm ultima cifră a numărului curent, adică restul împărțirii n % 10. 
Deoarece ft_putchar_fd așteaptă un caracter, adunăm valoarea 0 (simbolul A
SCII pentru '0') pentru a transforma cifra (care este un număr între 0 și 9) 
într-un caracter corespunzător. De exemplu, dacă n % 10 este 3, 
va fi transformat în caracterul '3'.

Incrementarea contorului count:

count += 1;
După ce am afișat o cifră, incrementăm count cu 1.

Returnarea valorii count:

return (count);
La final, returnăm valoarea lui count, care reprezintă numărul de caractere 
(cifre) afișate. În cazul unui număr de 3 cifre, de exemplu, valoarea 
returnată va fi 3.

Exemplu concret:
ft_print_num_unsigned(1234);
Primul apel:

n = 1234
n >= 10 este adevărat, deci apelăm recursiv ft_print_num_unsigned(123).
Al doilea apel:

n = 123
n >= 10 este adevărat, deci apelăm recursiv ft_print_num_unsigned(12).
Al treilea apel:

n = 12
n >= 10 este adevărat, deci apelăm recursiv ft_print_num_unsigned(1).
Al patrulea apel:

n = 1
n >= 10 este fals, deci nu mai apelăm recursiv. Afișăm cifra 1: 
ft_putchar_fd('1', 1). Funcția returnează 1 (numărul de caractere 
afișate până acum).
Întoarcerea din recursie:

Apelul pentru n = 12 afișează cifra 2: ft_putchar_fd('2', 1). 
Funcția returnează 2 (pentru 1 și 2).
Apelul pentru n = 123 afișează cifra 3: ft_putchar_fd('3', 1). 
Funcția returnează 3 (pentru 1, 2 și 3).
Apelul pentru n = 1234 afișează cifra 4: ft_putchar_fd('4', 1). 
Funcția returnează 4 (pentru 1, 2, 3 și 4).
În final, numărul total de caractere afișate este 4, iar 
funcția ft_print_num_unsigned va returna valoarea 4.

Rezumat:
Funcția ft_print_num_unsigned afișează un număr nesemnat 
(unsigned int) pe consolă, caracter cu caracter, folosind 
recursivitatea.
La fiecare nivel de recursie, funcția împarte numărul la 
10 până ajunge la o cifră, pe care o afișează.
Returnează numărul total de caractere (cifre) afișate.

*/

#include "ft_printf.h"

int	ft_print_num_unsigned(unsigned int n)
{
	int	count;

	count = 0;
	if (n >= 10)
	{
		count += ft_print_num_unsigned(n / 10);
	}
	ft_putchar_fd((n % 10) + '0', 1);
	count += 1;
	return (count);
}
