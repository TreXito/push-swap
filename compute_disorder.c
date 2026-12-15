/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   compute_disorder.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: okoliada <okoliada@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/15 19:37:41 by okoliada          #+#    #+#             */
/*   Updated: 2026/12/15 19:37:49 by okoliada         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

double	compute_disorder(int *numbers, int size) //can be change
{
	int		i;
	int		j;
	double	mistakes;
	double	total_pairs;

	i = 0;
	j = 0;
	mistakes = 0;
	total_pairs = 0;
	while (i < size - 1)
	{
		j = i + 1;
		while (j < size)
		{
			total_pairs++;
			if (numbers[i] > numbers[j])
				mistakes++;
			j++;
		}
		i++;
	}
	return (mistakes / total_pairs);
}

/* int	main(void)
{
	int num[] = {2, 1, 4, 3};
	int size = 4;
	printf("compute disodrder: %.1f\n", compute_disorder(num, size));
	return (0);
} */
