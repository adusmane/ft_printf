/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cdusmane <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/23 12:13:22 by cdusmane          #+#    #+#             */
/*   Updated: 2024/10/26 12:10:13 by cdusmane         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/*
funcția count_words, care este utilizată pentru a număra cuvintele 
dintr-un șir de caractere, delimitate de un caracter specificat
uncția count_words este declarată cu un specificator de acces static, 
ceea ce înseamnă că este vizibilă doar în fișierul sursă în care este 
definită. Funcția returnează un int, care reprezintă numărul de cuvinte 
găsite în șirul str, delimitate de caracterul c
Funcția count_words numără cuvintele dintr-un șir de caractere delimitate 
de un caracter specificat. Aceasta folosește o buclă pentru a itera prin 
fiecare caracter din șir, folosind un trigger pentru a detecta începutul 
și sfârșitul fiecărui cuvânt.
*/

#include "libft.h"

static int	count_words(const char *str, char c)
{
	int	i;
	int	trigger;

	i = 0;
	trigger = 0;
	while (*str)
	{
		if (*str != c && trigger == 0)
		{
			trigger = 1;
			i++;
		}
		else if (*str == c)
			trigger = 0;
		str++;
	}
	return (i);
}

static char	*word_dup(const char *str, int start, int finish)
{
	char	*word;
	int		i;

	i = 0;
	word = malloc((finish - start + 1) * sizeof(char));
	while (start < finish)
		word[i++] = str[start++];
	word[i] = '\0';
	return (word);
}

char	**ft_split(char const *s, char c)
{
	size_t	i;
	size_t	j;
	int		index;
	char	**split;

	split = malloc((count_words(s, c) + 1) * sizeof(char *));
	if (!s || !split)
		return (NULL);
	i = 0;
	j = 0;
	index = -1;
	while (i <= ft_strlen(s))
	{
		if (s[i] != c && index < 0)
			index = i;
		else if ((s[i] == c || i == ft_strlen(s)) && index >= 0)
		{
			split[j++] = word_dup(s, index, i);
			index = -1;
		}
		i++;
	}
	split[j] = 0;
	return (split);
}
