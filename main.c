/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ppodobri <ppodobri@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/14 19:36:11 by ppodobri          #+#    #+#             */
/*   Updated: 2026/12/18 19:50:06 by ppodobri         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/*
--simple Forces the use of your O(n2 ) algorithm.
--medium Forces the use of your O(n n) algorithm.
--complex Forces the use of your O(n log n) algorithm.
--adaptive Forces the use of your adaptive algorithm based on disorder. This is the default behavior if no selector is given.
*/

#include "push_swap.h"

int main(int argc, char **argv)
{
	t_config config;
	config.isbench = 0;
	config.algo = NULL;

	int *numbers = handleinput(argc, argv, &config);
	printf("argsize: %ld\n", config.argsize);
	for (size_t i = 0; i < config.argsize; i++)
		printf("Number %li: %i\n", i, numbers[i]);
	return (0);
}


