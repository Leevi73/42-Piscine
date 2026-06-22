/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rush02.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jaschoo <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/14 15:21:25 by jaschoo           #+#    #+#             */
/*   Updated: 2026/06/14 15:30:14 by jaschoo          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

void	ft_putchar(char c);

static void	ft_print_position(int column, int row, int x, int y)
{
	if (row == 1 && (column == 1 || column == x))
		ft_putchar('A');
	else if (row == y && (column == 1 || column == x))
		ft_putchar('C');
	else if (row == 1 || row == y)
		ft_putchar('B');
	else if (column == 1 || column == x)
		ft_putchar('B');
	else
		ft_putchar(' ');
}

void	rush(int x, int y)
{
	int	row;
	int	column;

	if (x <= 0 || y <= 0)
		return ;
	row = 1;
	while (row <= y)
	{
		column = 1;
		while (column <= x)
		{
			ft_print_position(column, row, x, y);
			column++;
		}
		ft_putchar('\n');
		row++;
	}
}
