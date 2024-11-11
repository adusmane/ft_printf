/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstdelone_bonus.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cdusmane <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/26 08:42:33 by cdusmane          #+#    #+#             */
/*   Updated: 2024/10/26 11:04:08 by cdusmane         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/*
ft_lstdelone șterge un singur nod dintr-o listă simplu înlănțuită,
eliberând atât memoria ocupată de datele acestuia, cât și memoria nodului 
în sine. Aceasta este o funcție auxiliară utilă pentru a evita scurgerile 
de memorie când ștergem noduri individuale din listă
t_list *lst: un pointer către nodul pe care vrem să îl ștergem.
void (*del)(void *): un pointer la o funcție del care va elibera memoria 
ocupată de datele nodului. del este furnizat de utilizator și trebuie 
să gestioneze corect elibe memoriei pt tipul de date din nodul respectiv.
erifică dacă nodul și funcția de ștergere sunt valide.
Folosește funcția del pentru a elibera memoria ocupată de datele nodului.
Eliberează memoria ocupată de nodul însuși.
Setează pointerul lst la NULL pentru siguranță.
*/

#include "libft.h"
#include <stdlib.h>

void	ft_lstdelone(t_list *lst, void (*del)(void *))
{
	if (!lst || !del)
		return ;
	del(lst->content);
	free(lst);
	lst = NULL;
}
