/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstadd_back_bonus.c                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cdusmane <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/26 08:41:34 by cdusmane          #+#    #+#             */
/*   Updated: 2024/10/26 10:36:39 by cdusmane         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/*
Funcția ft_lstadd_back adaugă un nou element (new_lst) la sfârșitul unei 
liste simplu înlănțuite (lst). Aceasta este o funcție utilă pentru lucrul 
cu liste de date în care fiecare element (numit nod) conține o valoare și 
un pointer către următorul nod din listă
presupunem că t_list este structura de noduri din listă și că 
fiecare nod are două elemente:
Datele – Informația pe care o stochează nodul (nu o folosim direct 
în această funcție).
Next – Un pointer către următorul nod din listă.
Verifică dacă lista este validă.
Dacă lista are deja elemente, caută ultimul element și adaugă
 noul nod la sfârșit.
Dacă lista este goală, face new_lst primul element din listă.
*/

#include "libft.h"

void	ft_lstadd_back(t_list **lst, t_list *new)
{
	t_list	*last;

	if (new == NULL)
		return ;
	if (*lst == NULL)
	{
		*lst = new;
	}
	else
	{
		last = ft_lstlast(*lst);
		last->next = new;
	}
}
