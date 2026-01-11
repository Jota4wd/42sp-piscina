/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_forty-two.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: drown-ed <drown-ed@student.42.sp>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 8888/88/88 88:88:88 by drown-ed          #+#    #+#             */
/*   Updated: 8888/88/88 88:88:88 by drown-ed         ###   ########.SP       */
/*                                                                            */
/* ************************************************************************** */

#ifndef RUSH02_H
# define RUSH02_H

# include <unistd.h>
# include <stdlib.h>
# include <fcntl.h>

# define DICT_ERROR "Dict Error\n"
# define ERROR "Error\n"

typedef struct s_dict
{
	char	*number;
	char	*value;
}	t_dict;

int		check_max_scale(char *str, t_dict *dict);
void	free_dict(t_dict *dict);
int		ft_atoi(char *str);
void	ft_print_entry(char *str, t_dict *dict, int *first);
void	ft_putstr(char *str);
int		ft_strcmp(char *s1, char *s2);
int		ft_strlen(char *str);
char	*get_dict_value(t_dict *dict, char *to_find);
char	*get_scale_str(int zeros);
int		parse_args(int argc, char **argv, char **dict_file, char **value);
t_dict	*parse_dict(char *file);
char	*parse_number(char *line, int *j);
char	*parse_value(char *line, int *j);
int		prepare_rush(int argc, char **argv, t_dict **dict, char **value);
void	print_hundreds(int *num, t_dict *dict, int *first);
void	print_tens(int *num, t_dict *dict, int *first);
void	print_units(int num, char *str, t_dict *dict, int *first);
char	*read_file(char *file);
void	solve(char *str, t_dict *dict, int *first);
int		valid_number(char *str);

#endif
