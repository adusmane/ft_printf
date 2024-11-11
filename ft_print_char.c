/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_char.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cdusmane <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/04 12:59:34 by cdusmane          #+#    #+#             */
/*   Updated: 2024/11/09 12:24:21 by cdusmane         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/*
#include "ft_printf.h" - Acesta include un fișier de antet (header) 
care probabil conține declarațiile necesare pentru funcțiile din ft_printf.

Funcția ft_print_char:

Aceasta este folosită pentru a afișa un caracter pe ecran (stdout) și 
returnează un număr pentru a semnala câte caractere au fost afișate.
ft_putchar_fd este o funcție auxiliară care scrie un caracter într-un fișier 
sau într-un descriptor de fișier specificat.
În cazul nostru, al doilea argument 1 reprezintă stdout (ieșirea standard),
care este ecranul (terminalul).
ft_putchar_fd(c, 1) va scrie caracterul c pe ecran, la ieșirea standard.
De exemplu:

Dacă c = 'A', atunci aceasta va afișa A pe ecran.
return (1):

După ce caracterul a fost afișat, funcția returnează 1.
De obicei, într-o implementare personalizată a unei funcții similare cu printf, 
fiecare funcție care manipulează ieșirea returnează numărul de caractere 
afișate. În acest caz, pentru că un singur caracter a fost afișat, 
se returnează valoarea 1.

Scopul funcției ft_print_char:

Afișează un caracter pe ecran.
Returnează 1, pentru că a fost afișat un singur caracter.
Exemplu concret:
Imaginați-vă că doriți să scrieți o funcție care afișează un caracter pe 
ecran și vă întoarceți un număr care indică câte caractere au fost afișate 
(în acest caz, 1 caracter). Acest lucru ar fi relevant într-o implementare 
mai mare a funcției printf.

Utilizarea într-un proiect mai mare:
Într-o implementare a unei funcții printf personalizate (ft_printf), funcția 
ft_print_char ar fi utilizată pentru a procesa formatul și a tipări un 

caracter atunci când este necesar (de exemplu, atunci când formatul 
conține %c pentru un caracter). Funcția ar putea face parte dintr-o serie 
de funcții care procesează diferite tipuri de formate, cum ar fi:

%d pentru un număr întreg.
%s pentru un șir de caractere.
%c pentru un caracter (aceasta este funcția pentru %c).
Concluzie:
Funcția ft_print_char este o implementare simplă care afișează un caracter pe 
ecran și returnează 1 pentru a semnala că un caracter a fost afișat. Aceasta 
poate fi folosită într-o funcție ft_printf personalizată pentru a manipula 
ieșirea de caractere într-un mod controlat

 
*/

#include "ft_printf.h"

int	ft_print_char(char c)
{
	ft_putchar_fd(c, 1);
	return (1);
}
