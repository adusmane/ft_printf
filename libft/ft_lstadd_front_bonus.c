/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstadd_front_bonus.c                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cdusmane <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/26 08:36:40 by cdusmane          #+#    #+#             */
/*   Updated: 2024/10/26 10:43:21 by cdusmane         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/*
t_lstadd_front adaugă un nou element (new) la începutul unei liste simplu 
înlănțuite (lst). Este utilă când dorim să extindem lista, plasând un 
nou nod chiar la începutul ei.
t_list reprezintă structura unui nod din listă, și fiecare nod are:
Datele – Informația pe care o stochează nodul.
Next – Un pointer către următorul nod din listă
t_list **lst: un pointer dublu la primul nod din listă. E un pointer dublu
pentru că este posibil să modificăm primul element din listă, 
mai ales dacă aceasta este goală.
t_list *new: un pointer către nodul care trebuie adăugat la începutul listei
Salvează primul nod existent din listă (dacă e) într-o variabilă temporară.
Setează new ca primul nod din listă.
Conectează new la vechea listă, care începe acum de la nodul stocat în tmp.
*/

#include "libft.h"

void	ft_lstadd_front(t_list **lst, t_list *new)
{
	if (new == NULL)
		return ;
	new->next = *lst;
	*lst = new;
}
