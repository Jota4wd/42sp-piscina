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

#ifndef BSQ_H
# define BSQ_H

# include <unistd.h>
# include <stdlib.h>
# include <fcntl.h>

# define BUFFER_SIZE 4096

typedef struct s_map
{
	int		rows;
	int		cols;
	char	empty;
	char	obstacle;
	char	full;
	char	**grid;
}	t_map;

typedef struct s_square
{
	int	row;
	int	col;
	int	size;
}	t_square;

int			**create_dp_table(t_map *map);
t_map		*create_map(void);
void		fill_square(t_map *map, t_square square);
t_square	find_biggest_square(t_map *map);
void		free_dp_table(int **dp, int rows);
void		free_grid(char **grid, int rows);
void		free_map(t_map *map);
int			ft_atoi(char *str);
void		ft_putchar(char c);
void		ft_putstr(char *str);
int			ft_read_buffered(int fd, char *c);
int			ft_strlen(char *str);
t_square	get_max_square(int **dp, t_map *map);
int			get_min(int a, int b, int c);
int			is_printable(char c);
int			parse_first_line(char *line, t_map *map);
t_map		*parse_map(int fd);
void		print_error(void);
void		print_map(t_map *map);
int			process_file(char *filename);
int			process_stdin(void);
int			process_stdin_content(char *content);
char		*read_all_stdin(void);
char		*read_first_line(int fd);
char		**read_grid(int fd, t_map *map);
int			validate_chars(t_map *map);
int			validate_grid_chars(t_map *map);
int			validate_grid_size(t_map *map);
int			validate_map(t_map *map);

#endif
