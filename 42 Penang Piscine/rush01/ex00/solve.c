/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   solve.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ksaw <marvin@42.fr>                        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/21 13:44:28 by ksaw              #+#    #+#             */
/*   Updated: 2026/06/21 13:44:30 by ksaw             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	unique(int grid[4][4], int row, int col, int num);
int	check_all(int grid[4][4], int *match);
int	solve(int grid[4][4], int *match, int row, int col);

int
	placement(int grid[4][4], int *match, int row, int col)
{
	int	num;

	num = 1;
	while (num <= 4)
	{
		if (unique(grid, row, col, num))
		{
			grid[row][col] = num;
			if (solve(grid, match, row, col + 1) == 1)
				return (1);
			grid[row][col] = 0;
		}
		num++;
	}
	return (0);
}

int
	solve(int grid[4][4], int *match, int row, int col)
{
	if (row == 4)
		return (check_all(grid, match));
	if (col == 4)
		return (solve(grid, match, row + 1, 0));
	if (placement(grid, match, row, col) == 1)
		return (1);
	return (0);
}
