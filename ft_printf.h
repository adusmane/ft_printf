/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cdusmane <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/04 13:00:38 by cdusmane          #+#    #+#             */
/*   Updated: 2024/11/09 13:24:42 by cdusmane         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/*
cesta este fișierul de antet ft_printf.h, care definește prototipurile 
funcțiilor folosite într-o implementare personalizată a funcției printf, 
împreună cu câteva funcții auxiliare pentru gestionarea diferitelor tipuri 
de conversii și formate.

1. Directiva de includere a fișierului de antet:
#ifndef FT_PRINTF_H # define FT_PRINTF_H
Aceasta este o directivă de preprocesor care previne includerea multiplă 
a fișierului de antet ft_printf.h. Dacă fișierul este inclus mai multe ori, 
preprocesorul va ignora includerile ulterioare pentru a evita erori 
de redefinire.

2. Includerea altor fișiere de antet:
# include "libft.h"# include <stdarg.h> # include <unistd.h>
libft.h: Probabil conține funcții personalizate pe care le-ai creat, de 
exemplu, funcții pentru manipularea șirurilor sau pentru operații de memorie.
stdarg.h: Este un fișier de antet standard în C care definește macro-uri și 
funcții pentru manipularea argumentelor variadice (când numărul de argumente 
al unei funcții nu este fixat).
unistd.h: Conține funcții standard POSIX, cum ar fi write, care este 
utilizată pentru a trimite date către ieșirea standard (ecranul, de exemplu).

3. Prototipurile funcțiilor:
Acestea sunt declarațiile funcțiilor care vor fi implementate în fișierul 
sursă (de exemplu, ft_printf.c). Haide să le explicăm pe fiecare în parte.

a. ft_printf:
int ft_printf(const char *format, ...);
ft_printf este funcția principală care va simula comportamentul funcției 
standard printf.
const char *format este șirul de caractere care conține textul formatat și 
care poate include specificatori de format, cum ar fi %d, %s, %c, etc.
... semnalează că funcția acceptă un număr variabil de argumente, 
care sunt procesate folosind funcțiile de la stdarg.h.

b. ft_print_char:
int ft_print_char(char c);
ft_print_char este o funcție care afișează un caracter (char) pe ecran.
Va returna 1, deoarece doar un caracter este tipărit.
c. ft_print_str:

int ft_print_str(char *str);
ft_print_str tipărește un șir de caractere (char*).
De asemenea, va returna numărul de caractere tipărite.

d. ft_print_num:
int ft_print_num(int n);
ft_print_num tipărește un număr întreg (int).
Va returna numărul de caractere tipărite.

e. ft_print_num_unsigned:
int ft_print_num_unsigned(unsigned int n);
ft_print_num_unsigned este similară cu ft_print_num, dar pentru numere 
întregi fără semn (unsigned int).
Va returna numărul de caractere tipărite.

f. ft_print_num_base:

int ft_print_num_base(unsigned long num, char specifier);
ft_print_num_base este utilizată pentru a tipări un număr într-o bază 
specifică (de exemplu, în baza 16 pentru hexazecimal).
Argumentul specifier determină dacă numărul va fi tipărit în formă 
hexazecimală (%x sau %X).

g. ft_print_ptr:

int ft_print_ptr(void *ptr, int *i);
ft_print_ptr tipărește un pointer (void*).
Va actualiza valoarea variabilei i pentru a reflecta numărul de caractere 
tipărite (de exemplu, pentru a afișa un pointer în formă de adresă).

Exemplu de implementare a funcției ft_printf:

Implementarea funcției ft_printf:

int ft_printf(const char *format, ...)
{
    va_list args;
    int count = 0;

    va_start(args, format); // Inițializăm lista de argumente variadice
    while (*format) {  // Parcurgem șirul formatat
        if (*format == '%') {  // Dacă găsim un % (specifikator de format)
            format++;  // Sărim peste caracterul %
            if (*format == 'c') {
                count += ft_print_char(va_arg(args, int));  // 
Afișăm un caracter
            } else if (*format == 's') {
                count += ft_print_str(va_arg(args, char *));  // 
Afișăm un șir de caractere
            } else if (*format == 'd' || *format == 'i') {
                count += ft_print_num(va_arg(args, int));  // 
Afișăm un număr întreg
            } else if (*format == 'u') {
                count += ft_print_num_unsigned(va_arg(args, unsigned int));
  // Afișăm un număr întreg fără semn
            } else if (*format == 'x' || *format == 'X') {
                count += ft_print_num_base(va_arg(args, unsigned int), 
*format);  // Afișăm un număr în hexazecimal
            } else if (*format == 'p') {
                count += ft_print_ptr(va_arg(args, void *), &count);  
// Afișăm un pointer
            }
        } else {  // Dacă nu este un % (adică e un caracter normal)
            write(1, format, 1);  // Tipărim caracterul curent
            count++;
        }
        format++;
    }
    va_end(args);  // Încheiem utilizarea argumentelor variadice
    return count;  // Returnăm numărul de caractere tipărite
}
Exemplu concret de utilizare:
Să presupunem că apelăm funcția ft_printf într-un program:

#include "ft_printf.h"

int main() {
    char c = 'A';
    char *str = "Hello, World!";
    int num = 42;
    unsigned int unum = 123456;

    ft_printf("Character: %c\nString: %s\nNumber: %d\nUnsigned number: 
%u\n", c, str, num, unum);

    return 0;
}
Explicația apelului:
%c: Înlocuiește cu caracterul 'A', deci va fi apelată funcția 
ft_print_char care afișează A.
%s: Înlocuiește cu șirul "Hello, World!", deci va fi apelată funcția 
ft_print_str care afișează acest șir.
%d: Înlocuiește cu numărul 42, deci va fi apelată funcția ft_print_num care 
afișează numărul 42.
%u: Înlocuiește cu numărul 123456 (fără semn), deci va fi apelată 
funcția ft_print_num_unsigned care afișează 123456.

Rezultatul afișat:
yam

Character: A
String: Hello, World!
Number: 42
Unsigned number: 123456
Concluzie:
Fișierul de antet ft_printf.h definește prototipurile funcțiilor pentru 
o implementare personalizată a funcției printf. Aceste funcții sunt 
folosite pentru a trata diferite tipuri de date (caractere, șiruri 
de caractere, numere întregi și fără semn, pointere) și pentru a le 
tipări pe ecran. Funcția principală, ft_printf, folosește aceste funcții 
pentru a procesa un șir formatat și a tipări ieșirea corespunzătoare.

*/

#ifndef FT_PRINTF_H
# define FT_PRINTF_H

# include "libft.h"
# include <stdarg.h>
# include <unistd.h>

int	ft_printf(const char *format, ...);

int	ft_print_char(char c);
int	ft_print_str(char *str);
int	ft_print_num(int n);
int	ft_print_num_unsigned(unsigned int n);
int	ft_print_num_base(unsigned long num, char specifier);
int	ft_print_ptr(void *ptr, int *i);

#endif
