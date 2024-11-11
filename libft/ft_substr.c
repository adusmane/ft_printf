/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_substr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cdusmane <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/23 16:43:34 by cdusmane          #+#    #+#             */
/*   Updated: 2024/10/26 12:39:22 by cdusmane         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/*
ft_substr, care este folosită pentru a extrage un subșir (substring) 
dintr-un șir (string) dat, începând de la un anumit index și 
având o anumită lungime.
char const *s: șirul din care dorim să extragem subșirul.
unsigned int start: indexul de la care începe extragerea subșirului.
size_t len: lungimea subșirului pe care dorim să-l extragem.
Funcția ft_substr extrage un subșir dintr-un șir dat, începând de la un 
index specificat și având o lungime specificată. Dacă indexul de început 
este în afara limitei sau dacă șirul este NULL, funcția se comportă 
corespunzător (returnează NULL sau un șir gol).
*/

#include "libft.h"

char	*ft_substr(char const *s, unsigned int start, size_t len)
{
	char			*result;
	unsigned int	i;
	size_t			s_len;

	if (s == NULL)
		return (NULL);
	s_len = ft_strlen(s);
	if (start >= s_len)
		return (ft_strdup(""));
	if (len > s_len - start)
		len = s_len - start;
	result = (char *)malloc(sizeof(char) * (len + 1));
	if (result == NULL)
		return (NULL);
	i = 0;
	while (i < len)
	{
		result[i] = s[start + i];
		i++;
	}
	result[i] = '\0';
	return (result);
}
