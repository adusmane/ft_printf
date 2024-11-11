/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstsize_bonus.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cdusmane <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/26 08:39:25 by cdusmane          #+#    #+#             */
/*   Updated: 2024/10/26 11:30:36 by cdusmane         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/*
funcția ft_lstsize calculează și returnează dimensiunea unei liste legate, 
numărând nodurile din listă. Aceasta este realizată printr-o iterație simplă, 
care parcurge fiecare nod al listei și incrementează un contor. Funcția 
este utilă pentru a determina câte elemente conține o listă legată 
în diverse aplicații.
Această linie declară o funcție numită ft_lstsize, care primește un 
pointer lst la un element de tip t_list. 
Funcția returnează un întreg (dimensiunea listei legate).
*/

#include "libft.h"

int	ft_lstsize(t_list *lst)
{
	int	count;

	count = 0;
	while (lst != NULL)
	{
		count++;
		lst = lst->next;
	}
	return (count);
}
