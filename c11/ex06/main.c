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

void	ft_swap(char **a, char **b);
int		ft_strcmp(char *s1, char *s2);
void	ft_sort_string_tab(char **tab);

int	main(void)
{
	char	*strings[5];
	int		i;

	strings[0] = "banana";
	strings[1] = "apple";
	strings[2] = "orange";
	strings[3] = "grape";
	strings[4] = NULL;
	printf("antes:\n");
	i = 0;
	while (strings[i] != NULL)
	{
		printf("%s\n", strings[i]);
		i++;
	}
	ft_sort_string_tab(strings);
	printf("depois:\n");
	i = 0;
	while (strings[i] != NULL)
	{
		printf("%s\n", strings[i]);
		i++;
	}
	return (0);
}
