/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   visible.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ksaw <marvin@42.fr>                        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/20 17:39:25 by ksaw              #+#    #+#             */
/*   Updated: 2026/06/20 17:39:28 by ksaw             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	count_visible(int line[4]);

void
	left(int grid[4][4], int temp[4], int i)
{
	temp[0] = grid[i][0];
	temp[1] = grid[i][1];
	temp[2] = grid[i][2];
	temp[3] = grid[i][3];
}

void
	right(int grid[4][4], int temp[4], int i)
{
	temp[0] = grid[i][3];
	temp[1] = grid[i][2];
	temp[2] = grid[i][1];
	temp[3] = grid[i][0];
}

void
	top(int grid[4][4], int temp[4], int i)
{
	temp[0] = grid[0][i];
	temp[1] = grid[1][i];
	temp[2] = grid[2][i];
	temp[3] = grid[3][i];
}

void
	bottom(int grid[4][4], int temp[4], int i)

{
	temp[0] = grid[3][i];
	temp[1] = grid[2][i];
	temp[2] = grid[1][i];
	temp[3] = grid[0][i];
}

int
	check_all(int grid[4][4], int *match)
{
	int	i;
	int	temp[4];

	i = 0;
	while (i < 4)
	{
		left(grid, temp, i);
		if (count_visible(temp) != match[8 + i])
			return (0);
		right(grid, temp, i);
		if (count_visible(temp) != match[12 + i])
			return (0);
		top(grid, temp, i);
		if (count_visible(temp) != match[i])
			return (0);
		bottom(grid, temp, i);
		if (count_visible(temp) != match[4 + i])
			return (0);
		i++;
	}
	return (1);
}
