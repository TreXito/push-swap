/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: okoliada <okoliada@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/14 19:36:11 by ppodobri          #+#    #+#             */
/*   Updated: 2026/12/18 21:13:50 by okoliada         ###   ########.fr       */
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

	t_node *stack_a;
	stack_a = movetolist(numbers, &config);
	print_stack(stack_a);
	stack_a = lstclear(stack_a);
	print_stack(stack_a);
	free(stack_a);
	free(numbers);
	return (0);
}

void	print_stack(t_node *stack)
{
	int i = 0;

	if (stack == NULL)
	{
		printf("Stack clear\n");
		return ;
	}
	while (stack->next)
	{
		printf("node[%d]: %d -> ", stack->index, stack->value);
		stack = stack->next;
	}
	printf("node[%d]: %d", stack->index, stack->value);
	printf("\n");
}


