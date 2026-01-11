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

int	ft_is_sort(int *tab, int length, int (*f)(int, int));
int	compare(int a, int b);

int	main(void)
{
	int	tab1[] = {1, 2, 3, 4, 5};
	int	tab2[] = {5, 3, 1, 4, 2};
	int	tab3[] = {5, 4, 3, 2, 1};
	int	tab4[] = {42, 42, 42, 42, 42};
	int	tab5[] = {7};
	int	tab6[] = {};
	int	len1 = 5;
	int	len2 = 5;
	int	len3 = 5;
	int	len4 = 5;
	int	len5 = 1;
	int	len6 = 0;

	printf("tab1 (crescente): %s\n", ft_is_sort(tab1, len1, compare) ? "sim" : "não");
	printf("tab2 (bagunçado): %s\n", ft_is_sort(tab2, len2, compare) ? "sim" : "não");
	printf("tab3 (decrescente): %s\n", ft_is_sort(tab3, len3, compare) ? "sim" : "não");
	printf("tab4 (todos iguais): %s\n", ft_is_sort(tab4, len4, compare) ? "sim" : "não");
	printf("tab5 (único elemento): %s\n", ft_is_sort(tab5, len5, compare) ? "sim" : "não");
	printf("tab6 (vazio): %s\n", ft_is_sort(tab6, len6, compare) ? "sim" : "não");

	return (0);
}

int	compare(int a, int b)
{
	return (a - b);
}
