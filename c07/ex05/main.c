/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_forty-two.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: drown-ed <drown-ed@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 8888/88/88 88:88:88 by drown-ed          #+#    #+#             */
/*   Updated: 8888/88/88 88:88:88 by drown-ed         ###   ########.SP       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include <stdlib.h>

char	**ft_split(char *str, char *charset);

void	free_words(char **words)
{
	int	i = 0;

	while (words[i])
	{
		free(words[i]);
		i++;
	}
	free(words);
}

int	main(void)
{
	char	*str = "42,;:-,confia:no;processo!";
	char	*charset = ",;:";
	char	**words;
	int		i;

	words = ft_split(str, charset);
	if (!words)
	{
		printf("erro.\n");
		return (1);
	}
	i = 0;
	while (words[i])
	{
		printf("%s\n", words[i]);
		i++;
	}
	free_words(words);
	return (0);
}

