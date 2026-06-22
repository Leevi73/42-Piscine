/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   validate.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ksaw <marvin@42.fr>                        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/20 12:20:11 by ksaw              #+#    #+#             */
/*   Updated: 2026/06/20 12:20:15 by ksaw             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

int*
	process(int po, int co, int *ptr, char **numbers)
{
	while (numbers[1][po] != '\0')
	{
		if (numbers[1][po] >= '1' && numbers[1][po] <= '4')
		{
			ptr[co] = numbers[1][po] - '0';
			co++;
		}
		else if (numbers[1][po] != ' ')
		{
			free(ptr);
			return (0);
		}
		po++;
	}
	if (co != 16 || po != 31)
	{
		free(ptr);
		return (0);
	}
	return (ptr);
}

int*
	validate(int argc, char **numbers)
{
	int	*ptr;

	if (argc != 2)
		return (0);
	ptr = malloc(sizeof(int) * 16);
	if (ptr == NULL)
		return (0);
	ptr = process(0, 0, ptr, numbers);
	return (ptr);
}
