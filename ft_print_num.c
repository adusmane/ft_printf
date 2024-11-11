/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_num.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cdusmane <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/04 17:33:59 by cdusmane          #+#    #+#             */
/*   Updated: 2024/11/09 13:48:34 by cdusmane         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/*
t_print_num, care este utilizată pentru a tipări un număr întreg (de tip int)
 în ieșirea standard (de obicei, ecranul). Haide să explic pas cu pas ce face 
această funcție și cum funcționează.

Explicația funcției ft_print_num

int ft_print_num(int n)
{
    char *num_str;
    int len;
num_str: Această variabilă va ține șirul de caractere care reprezintă numărul 
întreg n, adică numărul va fi transformat într-un șir pentru a putea fi afișat.
len: Aceasta va păstra lungimea șirului num_str, care reprezintă numărul 
de caractere tipărite.

1. Conversia numărului în șir de caractere:

    num_str = ft_itoa(n);
ft_itoa(n): Această funcție (presupunând că este implementată corect în 
libft.h) convertește numărul întreg n într-un șir de caractere (char *).
De exemplu, dacă n = 42, ft_itoa va returna șirul "42".
2. Verificarea dacă conversia a reușit:

    if (!num_str)
        return (-1);
Dacă ft_itoa nu a reușit să convertească numărul și a returnat un pointer 
NULL, funcția ft_print_num returnează -1 pentru a semnala o eroare. 
De obicei, această eroare poate apărea din cauza unei alocări eșuate 
de memorie.

3. Tipărirea șirului:

    ft_putstr_fd(num_str, 1);
ft_putstr_fd(num_str, 1): Această funcție tipărește șirul de caractere 
num_str în fișierul cu descriptorul 1, care reprezintă ieșirea standard 
(adică ecranul).
De exemplu, dacă num_str este "42", această linie va tipări 42 pe ecran.

4. Calcularea lungimii șirului și eliberarea memoriei:

    len = ft_strlen(num_str);
    free(num_str);
ft_strlen(num_str): Această funcție calculează lungimea șirului num_str, 
adică numărul de caractere care reprezintă numărul.
free(num_str): După ce am terminat cu utilizarea șirului num_str, îl 
eliberăm pentru a preveni scurgerile de memorie.

5. Returnarea lungimii șirului
    return (len);
Funcția returnează lungimea șirului num_str, care reprezintă numărul 
de caractere tipărite. Acesta este numărul de caractere care au fost 
efectiv afișate pe ecran.

Exemplu concret:
Să presupunem că avem următorul apel al funcției ft_print_num:

c
Copy code
#include "libft.h"
#include "printf.h"

int main() {
    int num = 42;
    int len = ft_print_num(num);
    printf("\nNumber of characters printed: %d\n", len);
    return 0;
}
Detalii despre ce se întâmplă pas cu pas:
Apelul ft_print_num(42):

Funcția ft_itoa(42) va transforma numărul 42 într-un șir de caractere "42".
Apoi, ft_putstr_fd("42", 1) va tipări "42" pe ecran.
ft_strlen("42") va calcula lungimea șirului și va returna 2 (pentru că 
șirul are două caractere).
După aceea, memoria alocată pentru șirul num_str este eliberată prin 
free(num_str).
Returnarea valorii 2:

Funcția ft_print_num va returna 2, care reprezintă numărul de caractere 
tipărite (adică, "42").

Rezultatul afișat pe ecran:

Se va tipări pe ecran: 42.
După aceea, în consolă, va apărea și linia:
javascript
Copy code
Number of characters printed: 2

Concluzie:
Funcția ft_print_num convertește un număr întreg într-un șir de caractere, 
îl tipărește pe ecran și returnează lungimea șirului tipărit. 
Este un exemplu clasic de funcție care folosește funcții auxiliare 
(precum ft_itoa și ft_putstr_fd) pentru a manipula datele și a le afișa.

*/

#include "libft.h"
#include "printf.h"

int	ft_print_num(int n)
{
	char	*num_str;
	int		len;

	num_str = ft_itoa(n);
	if (!num_str)
		return (-1);
	ft_putstr_fd(num_str, 1);
	len = ft_strlen(num_str);
	free(num_str);
	return (len);
}
