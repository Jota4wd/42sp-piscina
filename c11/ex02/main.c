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

int	ft_any(char **tab, int (*f)(char*));
int	ft_is_upper(char *str);
int	ft_is_digit(char *str);

int	main(void)
{
	char	*tab[] = {"ola", "mundo", "123", NULL};

	if (ft_any(tab, ft_is_upper))
		printf("pelo menos uma string com letra maiuscula.\n");
	else
		printf("nenhuma string tem letra maiuscula.\n");
	if (ft_any(tab, ft_is_digit))
		printf("pelo menos uma string com digitos.\n");
	else
		printf("nenhuma string tem digitos.\n");
	return (0);
}

int	ft_is_upper(char *str)
{
	while (*str)
	{
		if (*str >= 'A' && *str <= 'Z')
			return (1);
		str++;
	}
	return (0);
}

int	ft_is_digit(char *str)
{
	while (*str)
	{
		if (*str >= '0' && *str <= '9')
			return (1);
		str++;
	}
	return (0);
}
