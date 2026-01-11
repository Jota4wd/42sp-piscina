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

#include <stdlib.h>

char	*ft_strdup(char *src)
{
	int		i;
	int		len;
	char	*dupped;

	len = 0;
	while (src[len] != '\0')
		len++;
	dupped = malloc(sizeof(char) * (len + 1));
	if (!dupped)
		return (NULL);
	i = 0;
	while (i < len)
	{
		dupped[i] = src[i];
		i++;
	}
	dupped[i] = '\0';
	return (dupped);
}
