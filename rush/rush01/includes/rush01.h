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

#ifndef RUSH01_H
# define RUSH01_H

# include <unistd.h>
# include <stdlib.h>

typedef struct s_map
{
	int	size;
	int	**grid;
	int	*constraints;
}	t_map;

int		**allocate_grid(int size);
int		check_col_down(t_map *map, int col);
int		check_col_up(t_map *map, int col);
int		check_row_left(t_map *map, int row);
int		check_row_right(t_map *map, int row);
int		*extract_constraints(char *str, int size);
void	free_map(t_map *map);
int		ft_atoi_simple(char *str);
void	ft_putchar(char c);
void	ft_putnbr(int n);
void	ft_putstr(char *str);
int		ft_strlen(char *str);
int		get_size(char *str);
void	init_grid(t_map *map);
int		is_valid(t_map *map, int row, int col, int val);
t_map	*parse_input(char *str);
void	print_solution(t_map *map);
int		solve(t_map *map, int row, int col);

#endif
