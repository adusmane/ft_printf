/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstiter_bonus.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cdusmane <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/26 08:44:19 by cdusmane          #+#    #+#             */
/*   Updated: 2024/10/26 11:07:07 by cdusmane         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/*
Funcția ft_lstiter parcurge o listă simplu înlănțuită și aplică o funcție
(f) pe fiecare nod din listă. Este utilă pentru a prelucra sau modifica 
datele din fiecare nod fără a schimba structura listei.
e verifică dacă lista (lst) sau funcția (f) sunt valide.
Dacă lista este goală (NULL) sau funcția f nu este specificată, 
funcția ft_lstiter nu face nimic și se oprește.
Verifică dacă lista și funcția f sunt valide.
Parcurge lista nod cu nod.
Aplică funcția f pe conținutul fiecărui nod.
Continuă să parcurgă lista până când se ajunge la sfârșit 
(unde node_lst devine NULL).
*/

#include "libft.h"

void	ft_lstiter(t_list *lst, void (*f)(void *))
{
	if (!lst || !f)
		return ;
	while (lst)
	{
		f(lst->content);
		lst = lst->next;
	}
}
