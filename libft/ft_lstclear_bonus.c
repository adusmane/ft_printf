/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstclear_bonus.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cdusmane <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/26 08:43:28 by cdusmane          #+#    #+#             */
/*   Updated: 2024/10/26 11:07:37 by cdusmane         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/*
t_lstclear șterge toate nodurile dintr-o listă simplu înlănțuită și 
eliberează memoria ocupată de ele. funcția asigură și eliberarea memoriei 
alocate pentru datele din fiecare nod, folosind o funcție de tip del.
t_list **lst: un pointer dublu la primul nod din listă. Se folosește un 
pointer dublu pentru că funcția poate modifica lista inițială 
(de exemplu, în cazul unei liste goale).
void (*del)(void *): un pointer la funcția del, care este folosită pentru 
a elibera memoria ocupată de datele fiecărui nod din listă. 
Funcția del este furnizată de utilizator și trebuie să gestioneze corect 
eliberarea memoriei pentru tipul de date din lista respectivă.
Verifică dacă lista și funcția del sunt valide.
Parcurge fiecare nod din listă, salvând adresa următorului nod 
înainte de a elibera nodul curent.
Folosește ft_lstdelone pentru a elibera atât nodul curent, 
cât și memoria asociată datelor acestuia.
Actualizează lista astfel încât să indice spre următorul nod, 
până când toate nodurile sunt eliberate.
Setează *lst la NULL pentru a indica că lista este acum goală.
*/

#include "libft.h"
#include <stdlib.h>

void	ft_lstclear(t_list **lst, void (*del)(void *))
{
	t_list	*temp;

	if (!lst || !del)
		return ;
	while (*lst)
	{
		temp = (*lst)->next;
		ft_lstdelone(*lst, del);
		*lst = temp;
	}
	*lst = NULL;
}
