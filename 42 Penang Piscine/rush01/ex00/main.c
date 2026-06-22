/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ksaw <marvin@42.fr>                        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/20 14:42:14 by ksaw              #+#    #+#             */
/*   Updated: 2026/06/20 14:42:17 by ksaw             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>
#include <stdlib.h>

int		*validate(int argc, char **numbers);
void	init_grid(int grid[4][4]);
int		solve(int grid[4][4], int *match, int row, int col);
void	print(int grid[4][4]);

int	main(int argc, char **argv)
{
	int	*num;
	int	grid[4][4];

	num = validate(argc, argv);
	if (num == NULL)
	{
		write(1, "Error\n", 6);
		return (0);
	}
	init_grid(grid);
	if (solve(grid, num, 0, 0) == 1)
		print(grid);
	else
		write(1, "Error\n", 6);
	free(num);
	return (0);
}
