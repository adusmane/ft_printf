/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstmap_bonus.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cdusmane <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/26 08:47:20 by cdusmane          #+#    #+#             */
/*   Updated: 2024/10/26 11:13:53 by cdusmane         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/*
uncția ft_lstmap creează o nouă listă înlănțuită aplicând o funcție (f) pe 
datele fiecărui nod dintr-o listă existentă (lst). Noua listă va conține 
rezultate noi, lăsând lista originală nemodificată. În cazul unei erori 
de alocare, funcția folosește del pentru a elibera memoria 
și a evita scurgerile.
t_list *lst: un pointer către primul nod din lista originală pe 
care vrem să o mapăm.
void *(*f)(void *): un pointer la funcția f, care ia ca parametru datele 
unui nod și returnează datele prelucrate.
void (*del)(void *): un pointer la funcția del, folosită pentru a elibera 
memoria alocată nodurilor în cazul unei erori de alocare.
Verifică validitatea listei originale și a funcției f.
Parcurge lista originală, aplicând funcția f pe datele fiecărui nod și 
adăugând nodul procesat la o nouă listă.
Dacă apare o eroare de alocare, folosește del și ft_lstclear pentru a 
elibera memoria și a evita scurgerile.
Returnează lista nouă, care conține rezultatele funcției f aplicate 
pe fiecare nod din lista originală.
*/

#include "libft.h"

t_list	*ft_lstmap(t_list *lst, void *(*f)(void *), void (*del)(void *))
{
	t_list	*new_list;
	t_list	*new_node;

	if (!lst || !f)
		return (NULL);
	new_list = NULL;
	while (lst)
	{
		new_node = ft_lstnew(f(lst->content));
		if (!new_node)
		{
			ft_lstclear(&new_list, del);
			return (NULL);
		}
		ft_lstadd_back(&new_list, new_node);
		lst = lst->next;
	}
	return (new_list);
}
