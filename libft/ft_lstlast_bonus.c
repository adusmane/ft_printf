/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstlast_bonus.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cdusmane <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/26 08:40:25 by cdusmane          #+#    #+#             */
/*   Updated: 2024/10/26 11:10:09 by cdusmane         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/*
Funcția ft_lstlast returnează ultimul nod dintr-o listă simplu înlănțuită. 
Aceasta este utilă pentru a găsi capătul listei, de exemplu, 
atunci când dorim să adăugăm un nod la finalul listei.
t_list *lst: un pointer către primul nod din listă, de unde funcția 
va începe căutarea ultimului nod.
Verifică dacă lista este goală; dacă este, returnează NULL.
Parcurge lista nod cu nod, folosind pointerul curr_lst, până ajunge 
la ultimul nod.
Returnează ultimul nod din listă, permițând utilizarea acestuia în 
alte operații, cum ar fi adăugarea unui nou nod la sfârșit.
*/

#include "libft.h"

t_list	*ft_lstlast(t_list *lst)
{
	if (lst == NULL)
		return (NULL);
	while (lst->next != NULL)
		lst = lst->next;
	return (lst);
}
