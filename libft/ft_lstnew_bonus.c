/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstnew_bonus.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cdusmane <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/26 08:35:06 by cdusmane          #+#    #+#             */
/*   Updated: 2024/10/26 11:16:37 by cdusmane         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/*
Funcția ft_lstnew este utilizată pentru a crea un nou nod într-o listă 
simplu înlănțuită. Aceasta alocă memorie pentru un nod, inițializează 
conținutul acestuia și setează pointerul la următorul nod ca fiind NULL, 
indicând că nodul este la sfârșitul listei.
void *content: un pointer la datele care vor fi stocate în noul nod. 
Acesta este un pointer generic (tip void *), ceea ce permite stocarea 
oricărui tip de date (de exemplu, un int, struct, etc.).
Alocă memorie pentru un nou nod de tip t_list.
Verifică dacă alocarea a avut succes; dacă nu, returnează NULL.
Inițializează conținutul nodului cu datele furnizate și 
setează pointerul next la NULL.
Returnează pointerul către noul nod creat.
*/

#include "libft.h"

t_list	*ft_lstnew(void *content)
{
	t_list	*new_node;

	new_node = (t_list *)malloc(sizeof(t_list));
	if (!new_node)
		return (NULL);
	new_node->content = content;
	new_node->next = NULL;
	return (new_node);
}
