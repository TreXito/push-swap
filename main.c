/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ppodobri <ppodobri@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/14 19:36:11 by ppodobri          #+#    #+#             */
/*   Updated: 2026/12/18 16:45:36 by ppodobri         ###   ########.fr       */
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
#include "stdio.h"

int processargs(char *arg, t_config *config);
int numbermod(int argc, int i, char *arg, t_config *config);

int main(int argc, char **argv)
{
	t_config config;
	int i;
	int *numbers;
	
	config.isbench = 0;
	config.algo = NULL;
	i = 1;
	
	if (argc >= 2)
	{
		while (argc > i && argv[i][0] == '-')
		{
			if (i == 3)
				break;
			if (processargs(argv[i], &config) == 0)
				return (0);
			i++;
		}
	numbers = malloc(argc - i);
	config.argsize = argc - i;
	printf("argv[%i]\n", i);
	printf("%s", argv[i]);
	*numbers = (numbermod(argc, i, argv[i], &config));
	printf("%i", numbers[0]); // todo numbers not correct
	}
	else
		return /* (write(2, "Error\n", 6), 0); */ (printf("%s%i", "error not enough args ", argc), 0);
}

int processargs(char *arg, t_config *config)
{
	int isalgo;
	int i;
	char *algos[] = {"--simple", "--medium", "--complex", "--adaptive", NULL};

	isalgo = 1;
	i = 0;
	if (ft_strncmp(arg, "--bench", 7) == 0)
	{
		if (config->isbench == 1)
			return (write(2, "Error\n", 6), 0);
		config-> isbench = 1;
		isalgo = 0;
	}
	else if (arg[0] == '-' && arg[1] == '-')
		config->algo = arg;
	
	while (algos[i] != NULL && isalgo == 1 && ft_strncmp(config-> algo, algos[i], 11) != 0)
		i++;
	if (algos[i] == NULL && isalgo == 1)
		return /* (write(2, "Error\n", 6), 0); */ (printf("%s%s", "error no valid algo", arg), 0);
	return (1);
}
int numbermod(int argc, int i, char *arg, t_config *config)
{
	int n;
	
	printf("first number: %c", arg[0]);
	if (argc > i && arg[0] >= '0' && arg[0] <= 9)
		{
			if (config->algo == NULL)
				config->algo = "--adaptive";
			printf("%s%s", "number before atoi \n", arg);
			n = ft_atoi(arg);
			printf("%s%d", "number after atoi \n", n);
			i++;
		}
		printf("number %i", n);
		if (argc > i && (arg[0] < '0' || arg[0] > '9'))
			return /* (write(2, "Error\n", 6), 0); */ (printf("%s%i", "error not a number", arg), 0);
		return (n);
}
