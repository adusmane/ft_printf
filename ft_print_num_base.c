/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_num_base.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cdusmane <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/05 10:31:30 by cdusmane          #+#    #+#             */
/*   Updated: 2024/11/09 13:57:47 by cdusmane         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/*
funcție ft_print_num_base este destinată să convertească și să tipărească 
un număr întreg fără semn într-o anumită bază (de exemplu, hexazecimală, 
octală) folosind un caracter specificator pentru a decide în ce bază să 
efectueze conversia. 

Explicația funcției ft_print_num_base

int ft_print_num_base(unsigned long num, char specifier)
num este numărul care trebuie convertit și tipărit.
specifier este caracterul care indică în ce bază dorim să efectuăm conversia:
'x' pentru hexazecimală (litere mici: a-f).
'X' pentru hexazecimală (litere mari: A-F).
Alte valori ale lui specifier nu sunt acceptate, iar funcția returnează 0 
în aceste cazuri.
Pașii funcției
Inițializarea variabilelor:
char *base;
    int length;
    int count;
base va conține șirul de caractere care reprezintă cifrele corespunzătoare 
bazei (de exemplu, 0123456789abcdef pentru hexazecimală).
length va reprezenta lungimea bazei (de exemplu, 16 pentru hexazecimală).
count este numărul de caractere tipărite, care va fi returnat la final.
Setarea bazei în funcție de specificator:

    count = 0;
    if (specifier == 'x')
        base = "0123456789abcdef";
    else if (specifier == 'X')
        base = "0123456789ABCDEF";
    else    
        return (0);
Dacă specifier este x, se folosește baza hexazecimală cu litere mici 
("0123456789abcdef").
Dacă specifier este X, se folosește baza hexazecimală cu litere mari 
("0123456789ABCDEF").
Dacă specifier nu este nici x și nici X, funcția returnează 0 (semn că nu 
poate să proceseze altceva).

Calcularea lungimii bazei:

    length = ft_strlen(base);
Se calculează lungimea bazei (de exemplu, pentru hexazecimală va fi 16).

Conversia recursivă:

    if (num >= (unsigned long)length)
        count += ft_print_num_base(num / length, specifier);
Dacă num este mai mare sau egal cu lungimea bazei (de exemplu, 16 pentru 
hexazecimală), funcția apelează recursiv ft_print_num_base pentru a 
împărți numărul la baza respectivă și a-l tipări în ordine corectă.
De exemplu, pentru numărul 42 și baza hexazecimală, se va apela 
ft_print_num_base(42 / 16, specifier) (adică pentru 2).

Tipărirea caracterului corespunzător:
    ft_putchar_fd(base[num % length], 1);
Aici se tipărește caracterul corespunzător valorii num % length 
(restul împărțirii), care va da ultima cifră a numărului în baza respectivă.
De exemplu, pentru num = 42 și baza hexazecimală, 42 % 16 este 10, 
iar base[10] va fi a (dacă specifier este x).

Returnarea numărului de caractere tipărite:
    count += 1;
    return (count);
În fiecare pas al recursivității, funcția adaugă 1 la count, semnificând 
că un caracter a fost tipărit, și returnează acest număr la final.

Exemplu concret
Să presupunem că apelăm funcția ft_print_num_base cu numărul 255 și 
specificatorul 'x' pentru a-l tipări în hexazecimal:

#include "libft.h"
#include "ft_printf.h"

int main() {
    unsigned long num = 255;
    ft_print_num_base(num, 'x');
    return 0;
}
Detaliile apelului:
Primul apel:

ft_print_num_base(255, 'x')
Se stabilește baza: base = "0123456789abcdef".
num = 255 este mai mare decât 16 (lungimea bazei), așa că se face apel 
recursiv pentru num / 16 = 15.

Al doilea apel:

ft_print_num_base(15, 'x')
Se stabilește baza: base = "0123456789abcdef".
num = 15 este mai mic decât 16, deci nu se face apel recursiv.
Se tipărește caracterul base[15 % 16] = base[15] = 'f'.
Întoarcerea la apelul anterior:

Se tipărește caracterul base[255 % 16] = base[15] = 'f' 
(pentru restul împărțirii 255 % 16).
Rezultatul final este tipărirea ff pe ecran.
Rezultatul afișat:

ff

Explicația rezultatelor:
255 în hexazecimal este ff, deci funcția ft_print_num_base a convertit 
corect numărul 255 într-o valoare hexazecimală și a tipărit rezultatul 
pe ecran.

Funcția a lucrat recursiv, împărțind numărul inițial pentru a obține fiecare 
caracter al numărului în baza dorită și tipărindu-l în ordine corectă.

Concluzie:
Funcția ft_print_num_base convertește un număr întreg într-o bază specificată 
(de exemplu, hexazecimală) și îl tipărește pe ecran. Este implementată 
recursiv și utilizează un șir de caractere care conține valorile 
corespunzătoare fiecărei baze (pentru hexazecimală, valorile sunt 
0123456789abcdef sau 0123456789ABCDEF pentru litere mari). 
Funcția gestionează corect orice număr întreg și îl tipărește în formatul 
dorit.

*/

#include "libft.h"
#include "ft_printf.h"

int	ft_print_num_base(unsigned long num, char specifier)
{
	char	*base;
	int		length;
	int		count;

	count = 0;
	if (specifier == 'x')
		base = "0123456789abcdef";
	else if (specifier == 'X')
		base = "0123456789ABCDEF";
	else
		return (0);
	length = ft_strlen(base);
	if (num >= (unsigned long)length)
		count += ft_print_num_base(num / length, specifier);
	ft_putchar_fd(base[num % length], 1);
	count += 1;
	return (count);
}
