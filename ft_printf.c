/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cdusmane <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/05 09:41:48 by cdusmane          #+#    #+#             */
/*   Updated: 2024/11/09 13:02:46 by cdusmane         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/*
Funcția ft_printf poate procesa mai multe tipuri de formate de conversie 
(de exemplu, caractere, șiruri, numere întregi, etc.) și le tipărește pe ecran.
Vom analiza pas cu pas codul pentru a înțelege ce face fiecare parte.
xplicația Codului:
1. Header Files:
include "ft_printf.h"
#include "libft.h"
Aceste fișiere includ funcții necesare pentru implementarea ft_printf. 
ft_printf.h este fișierul de antet pentru funcțiile ft_printf, iar 
libft.h include funcțiile auxiliare, cum ar fi ft_print_char, ft_print_str, 
ft_print_num, etc., care sunt folosite pentru a tipări diferite tipuri de 
date.

2. Funcția handle_conversion:
Această funcție este responsabilă pentru procesarea diferitelor formate de 
conversie specifice pentru %c, %s, %d, %i, %u, %x, %X, %p, și %. 
Ea primește un pointer la șirul format și un va_list args, care conține 
argumentele variadice.

static int handle_conversion(const char **format, va_list args)
{
    int count;
    int temp_count;

    count = 0;
count este variabila care va număra câte caractere sunt tipărite la fiecare 
apel.
temp_count este utilizat doar pentru cazul în care conversia implică 
tipărirea unui pointer.

3. Tratamentul diferitelor conversii de format:
Fiecare ramură a condițiilor de mai jos tratează un caz diferit al 
conversiei de format (ceea ce urmează să fie tipărit).

if (**format == 'c')
    count += ft_print_char(va_arg(args, int));
%c: Dacă formatul este %c, se tipărește un caracter (obținut din 
va_arg(args, int)), iar funcția ft_print_char se ocupă de tipărirea acestuia. 
Funcția returnează 1 (numărul de caractere tipărite).

else if (**format == 's')
    count += ft_print_str(va_arg(args, char *));
%s: Dacă formatul este %s, se tipărește un șir de caractere (obținut din 
va_arg(args, char *)), iar funcția ft_print_str se ocupă de tipărirea acestuia.

else if (**format == 'd' || **format == 'i')
    count += ft_print_num(va_arg(args, int));
%d și %i: Dacă formatul este %d sau %i, se tipărește un număr întreg 
(obținut din va_arg(args, int)), iar funcția ft_print_num se ocupă de 
tipărirea acestuia.

else if (**format == 'u')
    count += ft_print_num_unsigned(va_arg(args, unsigned int));
%u: Dacă formatul este %u, se tipărește un număr întreg fără semn 
(obținut din va_arg(args, unsigned int)).
c
else if (**format == 'x' || **format == 'X')
    count += ft_print_num_base(va_arg(args, unsigned int), **format);
%x și %X: Dacă formatul este %x sau %X, se tipărește un număr în 
baza 16 (hexazecimal), iar ft_print_num_base se ocupă de tipărirea 
acestuia, diferențiind între literele mari și mici în funcție de **format.

else if (**format == 'p')
{
    temp_count = 0;
    ft_print_ptr(va_arg(args, void *), &temp_count);
    count += temp_count;
}
%p: Dacă formatul este %p, se tipărește un pointer. ft_print_ptr este folosit 
pentru a tipări valoarea unui pointer, iar numărul de caractere tipărite 
este adăugat la count.

else if (**format == '%') 
    count += write(1, "%", 1);
%%: Dacă formatul este %%, se tipărește un procent (%).

else
    count += write(1, *format, 1);
În cazul în care nu există o conversie de format validă, caracterul curent 
din format este tipărit direct.

return (count);
Funcția returnează numărul de caractere afișate în urma procesării conversiei.

4. Funcția ft_printf:
Aceasta este funcția principală care simulează comportamentul funcției 
standard printf.

int ft_printf(const char *format, ...)
{
    va_list args;
    int count;

    count = 0;
    va_start(args, format);
va_start(args, format): Inițializăm lista de argumente variadice.
count este utilizat pentru a număra totalul caracterelor afișate.

while (*format)
{
    if (*format == '%')
    {
        format++;
        count += handle_conversion(&format, args);
    }
    else
    {
        count += write(1, format, 1);
    }
    format++;
}
while (*format): Parcurgem fiecare caracter din șirul format.
Dacă întâlnim un caracter %, semnalăm că urmează o conversie și apelăm 
handle_conversion.
Dacă nu este un %, înseamnă că trebuie să tipărim direct caracterul.

va_end(args);
return (count);
va_end(args): Încheiem utilizarea listei de argumente variadice.
Returnăm numărul total de caractere afișate.

Exemplu concret:
Să presupunem că apelăm ft_printf cu următoarele argumente:

ft_printf("Hello, %s! You have %d new messages.\n", "Alice", 5);
"Hello, %s! You have %d new messages.\n" este șirul formatat.
Când întâlnim %s, apelăm handle_conversion, care apelează ft_print_str("Alice").
Când întâlnim %d, apelăm handle_conversion, care apelează ft_print_num(5).
Ce se întâmplă pas cu pas:
ft_print_char('H'), ft_print_char('e'), ft_print_char('l'), ft_print_char('l'), 
ft_print_char('o') vor fi apeluri pentru fiecare caracter din șirul "Hello".
Când ajungem la %s, funcția ft_print_str va tipări "Alice".
Apoi, pentru %d, funcția ft_print_num va tipări 5.
Rezultatul în consolă:
arduino

Hello, Alice! You have 5 new messages.
Concluzie:
Această implementare a funcției ft_printf se bazează pe conversii de formate 
variate (%c, %s, %d, %i, %u, %x, %X, %p, %%). Fiecare tip de conversie 
este gestionat de o funcție auxiliară corespunzătoare, iar funcția 
handle_conversion coordonează procesul de selecție și de tipărire.

Funcția este folosită pentru a tipări șiruri 
de caractere și pentru a manipula diverse tipuri de date (caractere, șiruri, 
numere, etc.), având capacitatea de a gestiona formatele de 
tipul %c, %s, %d, %x și altele.

Detalii pentru fiecare caz:
%c: Dacă caracterul formatat este c, atunci este apelată funcția ft_print_char 
care va tipări un caracter (obținut din argumentul args).
%s: Dacă caracterul este s, va tipări un șir de caractere folosind 
funcția ft_print_str.
%p: Pentru un pointer, funcția ft_print_ptr este folosită.
%d sau %i: Dacă este un număr întreg, ft_print_num va tipări valoarea.
%u: Dacă este un număr întreg nesemnat, funcția ft_print_num_unsigned 
este apelată.
%x sau %X: Dacă este un număr și trebuie tipărit în hexazecimal, funcția 
ft_print_hex este folosită, cu o diferență între x (hexazecimal mic) și 
X (hexazecimal mare).
%%: Dacă întâlnește un %%, va tipări semnul %.
*/

#include "ft_printf.h"
#include "libft.h"

static int	handle_conversion(const char **format, va_list args)
{
	int	count;
	int	temp_count;

	count = 0;
	if (**format == 'c')
		count += ft_print_char(va_arg(args, int));
	else if (**format == 's')
		count += ft_print_str(va_arg(args, char *));
	else if (**format == 'd' || **format == 'i')
		count += ft_print_num(va_arg(args, int));
	else if (**format == 'u')
		count += ft_print_num_unsigned(va_arg(args, unsigned int));
	else if (**format == 'x' || **format == 'X')
		count += ft_print_num_base(va_arg(args, unsigned int), **format);
	else if (**format == 'p')
	{
		temp_count = 0;
		ft_print_ptr(va_arg(args, void *), &temp_count);
		count += temp_count;
	}
	else if (**format == '%')
		count += write(1, "%", 1);
	else
		count += write(1, *format, 1);
	return (count);
}

int	ft_printf(const char *format, ...)
{
	va_list	args;
	int		count;

	count = 0;
	va_start(args, format);
	while (*format)
	{
		if (*format == '%')
		{
			format++;
			count += handle_conversion(&format, args);
		}
		else
		{
			count += write(1, format, 1);
		}
		format++;
	}
	va_end(args);
	return (count);
}
