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

char	*ft_strcapitalize(char *str)
{
	char	*start;
	int		capitalize;

	start = str;
	capitalize = 1;
	while (*str)
	{
		if ((*str >= 'a' && *str <= 'z') || \
			(*str >= 'A' && *str <= 'Z') || \
			(*str >= '0' && *str <= '9'))
		{
			if (capitalize && (*str >= 'a' && *str <= 'z'))
				*str -= 32;
			else if (!capitalize && (*str >= 'A' && *str <= 'Z'))
				*str += 32;
			capitalize = 0;
		}
		else
			capitalize = 1;
		str++;
	}
	return (start);
}
