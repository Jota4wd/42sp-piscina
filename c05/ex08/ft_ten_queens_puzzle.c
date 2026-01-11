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

#include <unistd.h>

static int	ft_abs(int n);
static void	display_and_count(int *board, int *count);
static int	is_safe(int *board, int col, int row);
static void	solve(int *board, int col, int *count);

int	ft_ten_queens_puzzle(void)
{
	int	board[10];
	int	count;

	count = 0;
	solve(board, 0, &count);
	return (count);
}

static void	solve(int *board, int col, int *count)
{
	int	row;

	if (col == 10)
	{
		display_and_count(board, count);
		return ;
	}
	row = 0;
	while (row < 10)
	{
		if (is_safe(board, col, row))
		{
			board[col] = row;
			solve(board, col + 1, count);
		}
		row++;
	}
}

static int	is_safe(int *board, int col, int row)
{
	int	prev;

	prev = 0;
	while (prev < col)
	{
		if (board[prev] == row || ft_abs(board[prev] - row) == (col - prev))
			return (0);
		prev++;
	}
	return (1);
}

static void	display_and_count(int *board, int *count)
{
	int		i;
	char	c;

	i = 0;
	while (i < 10)
	{
		c = board[i] + '0';
		write(1, &c, 1);
		i++;
	}
	write(1, "\n", 1);
	*count += 1;
}

static int	ft_abs(int n)
{
	if (n < 0)
		return (-n);
	return (n);
}
