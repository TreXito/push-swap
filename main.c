/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: okoliada <okoliada@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/14 19:36:11 by ppodobri          #+#    #+#             */
/*   Updated: 2026/12/15 18:36:10 by okoliada         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/*
--simple Forces the use of your O(n2 ) algorithm.
--medium Forces the use of your O(n n) algorithm.
--complex Forces the use of your O(n log n) algorithm.
--adaptive Forces the use of your adaptive algorithm based on disorder. This is the default behavior if no selector is given.
*/

#include <stddef.h>

int main(int argc, char **argv)
{
	int i;
	int j;
	char *n;
	int *numbers;

	i = 1;
	j = 0;

	if (argc >= 2)
	{
		if (argv[i][0] >= '0' && argv[i][0] <= 9)
		{
			while (argv[i])
			{
				n[j] =  argv[i][j];
				j++;
			}
			*numbers = ft_atoi(n);
			i++;
		}
	}
	// process args -> benchenabled bool algo char * linked list
}

int processargs()

