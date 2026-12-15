/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ppodobri <ppodobri@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/14 19:36:11 by ppodobri          #+#    #+#             */
/*   Updated: 2026/12/15 20:50:47 by ppodobri         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/*
--simple Forces the use of your O(n2 ) algorithm.
--medium Forces the use of your O(n n) algorithm.
--complex Forces the use of your O(n log n) algorithm.
--adaptive Forces the use of your adaptive algorithm based on disorder. This is the default behavior if no selector is given.
*/

#include <stddef.h>
#include "ft_printf/ft_printf.h"
#include "push_swap.h"

int processargs(char *arg, t_config *config);

int main(int argc, char **argv)
{
	t_config config;
	int i;
	int j;
	char *n;
	int *numbers;

	config.isbench = 0;
	config.algo = NULL;
	i = 1;
	j = 0;

	if (argc >= 2)
	{
		while (argc > i && argv[i][0] == '-')
		{
			processargs(argv[i], &config);
			i++;
		}
		while (argc > i && argv[i][0] >= '0' && argv[i][0] <= 9)
		{
			while (argc > i && argv[i])
			{
				n[j] =  argv[i][j];
				j++;
			}
			*numbers = ft_atoi(n);
			i++;
		}
		if (argc > i && (argv[i][0] < '0' || argv[i][0] > '9'))
			return (write(2, "Error\n", 6), 0);
	}
	else
		return (write(2, "Error\n", 6), 0);
	// process args -> benchenabled bool algo char * linked list
}

int processargs(char *arg, t_config *config)
{
	int i;
	char *algos[] = {"--simple", "--medium", "--complex", "--adaptive", NULL};
	
	i = 0;
	if (arg == "--bench")
		config-> isbench = 1;
	else if (arg[0] == '-' && arg[1] == '-')
		config->algo = arg;
	while (config-> algo != algos[i] && algos[i] != NULL)
		i++;
	if (algos[i] == NULL)
		return (write(2, "Error\n", 6), 0);
}


