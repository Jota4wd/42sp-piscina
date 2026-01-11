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
#include <ctype.h>
#include <string.h>

int	ft_count_if(char **tab, int length, int (*f)(char*));

// Retorna 1 se a string for só números
int	is_numeric(char *str)
{
	for (int i = 0; str[i]; i++)
		if (!isdigit(str[i]))
			return 0;
	return 1;
}

// Retorna 1 se a string for toda maiúscula
int	is_uppercase(char *str)
{
	for (int i = 0; str[i]; i++)
		if (!isupper(str[i]))
			return 0;
	return 1;
}

// Retorna 1 se a string estiver vazia
int	is_empty(char *str)
{
	return (str[0] == '\0');
}

int	main(void)
{
	char *data[] = {
		"HELLO", "42", "WORLD", "123abc", "EMPTY", "", "999", NULL
	};
	int len = 7;

	printf("Total de strings numéricas:     %d\n", ft_count_if(data, len, is_numeric));
	printf("Total de strings maiúsculas:    %d\n", ft_count_if(data, len, is_uppercase));
	printf("Total de strings vazias:        %d\n", ft_count_if(data, len, is_empty));
}
