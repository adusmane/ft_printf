/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_ptr.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cdusmane <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/04 12:54:42 by cdusmane          #+#    #+#             */
/*   Updated: 2024/11/09 14:47:21 by cdusmane         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/*

t_print_ptr este un exemplu de implementare a unei funcții care afișează 
adresa unui pointer într-un format hexazecimal (tipic pentru implementarea 
unui printf personalizat). Acest cod face parte dintr-o implementare a unei 
funcții ft_printf, care este o variantă personalizată a funcției printf din C.

Semnătura funcției

int ft_print_ptr(void *ptr, int *i)
void *ptr este un pointer generic, ceea ce înseamnă că poate primi adresa 
oricărui tip de date.
int *i este un pointer la un întreg care va fi folosit pentru a acumula 
numărul de caractere scrise până în acel moment (similar cu comportamentul 
din funcția printf, care returnează numărul de caractere tipărite).

 Definirea unei variabile locale

unsigned long address;
Aici se definește o variabilă address de tip unsigned long pentru a stoca 
adresa pointerului ptr. Este necesar să se folosească unsigned long deoarece 
adresele de memorie sunt tipic valori mari și acest tip poate stoca astfel 
de valori.

Conversia pointerului într-un unsigned long

address = (unsigned long)ptr;
Aici se face o conversie explicită a pointerului ptr într-o valoare de tip 
unsigned long, care reprezintă adresa de memorie în format numeric.

 Verificarea dacă pointerul este NULL

if (!ptr)
{
    *i += write(1, "(nil)", 5);
    return (*i);
}
Dacă pointerul ptr este NULL, atunci nu există o adresă validă de memorie.
În acest caz, se scrie textul "(nil)" pe ieșirea standard (stdout) folosind 
funcția write, iar valoarea 5 reprezintă numărul de caractere tipărite.
În final, funcția returnează numărul total de caractere tipărite, 
care este actualizat în *i.

Tipărirea prefixului "0x"

*i += write(1, "0x", 2);
Dacă pointerul nu este NULL, se scrie prefixul "0x" pentru a indica că 
adresa va fi tipărită în format hexazecimal. Numărul 2 reprezintă 
numărul de caractere scrise (adica "0" și "x").
De asemenea, valoarea din *i este actualizată pentru a reflecta numărul 
de caractere tipărite până acum.

Tipărirea adresei în format hexazecimal

*i += ft_print_num_base(address, 'x');
Funcția ft_print_num_base (care nu este definită în acest fragment de cod) 
este folosită pentru a tipări valoarea adresei address în baza 16 
(hexazecimal).
'x' este argumentul care indică faptul că adresa trebuie tipărită în 
format hexazecimal.
Funcția ft_print_num_base probabil va folosi un algoritm pentru a 
transforma valoarea address într-o reprezentare hexazecimală și pentru 
a o tipări.

 Returnarea numărului total de caractere tipărite

return (*i);
În final, funcția returnează valoarea acumulată în *i, care reprezintă 
numărul total de caractere tipărite până în acest moment.

Exemplu concret
Să presupunem că apelăm funcția ft_print_ptr într-un program care 
folosește ft_printf pentru a tipări o adresă de pointer:

#include <stdio.h>
#include "ft_printf.h"

int main()
{
    int x = 42;
    int *ptr = &x;
    int printed_chars = 0;
    
    ft_print_ptr(ptr, &printed_chars);
    printf("\nTotal characters printed: %d\n", printed_chars);
    
    return 0;
}
Ce se întâmplă?
Adresa pointerului ptr va fi tipărită în format hexazecimal.
Funcția va scrie "0x" pentru a semnaliza că urmează o valoare hexazecimală.
Adresa efectivă a variabilei x (de exemplu, 0x7ffee7c74b8c) 
va fi tipărită după "0x".
Dacă ptr ar fi NULL, atunci funcția ar tipări "(nil)" și ar 
returna numărul de caractere tipărite.
Să presupunem că adresa lui ptr este 0x7ffee7c74b8c. Output-ul 
ar fi ceva de genul:

mathematica
Copy code
0x7ffee7c74b8c
Total characters printed: 14
Aici, 14 reprezintă numărul total de caractere tipărite: 
"0x" (2 caractere) + adresa în hexazecimal 
(12 caractere în acest caz).

*/

#include "ft_printf.h"
#include "libft.h"

int	ft_print_ptr(void *ptr, int *i)
{
	unsigned long	address;

	address = (unsigned long)ptr;
	if (!ptr)
	{
		*i += write(1, "(nil)", 5);
		return (*i);
	}
	*i += write(1, "0x", 2);
	*i += ft_print_num_base(address, 'x');
	return (*i);
}
