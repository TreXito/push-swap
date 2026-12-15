/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ppodobri <ppodobri@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/14 19:36:11 by ppodobri          #+#    #+#             */
/*   Updated: 2026/12/15 21:55:02 by ppodobri         ###   ########.fr       */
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
	// todo malloc numbers, maybe overwrite numbers with its atoi instead of 2 variables
	config.isbench = 0;
	config.algo = NULL;
	i = 1;
	j = 0;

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
		while (argc > i && argv[i][0] >= '0' && argv[i][0] <= 9)
		{
			if (config.algo == NULL)
				config.algo = "--adaptive";
			// check if its needed to account for nondigits after digits
			while (argc > i && argv[i])
			{
				n[j] =  argv[i][j];
				j++;
			}
			*numbers = ft_atoi(n);
			i++;
			numbers++;
		}
		if (argc > i && (argv[i][0] < '0' || argv[i][0] > '9'))
			return (write(2, "Error\n", 6), 0);
	}
	else
		return (write(2, "Error\n", 6), 0);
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
	
	while (config-> algo != algos[i] && algos[i] != NULL && isalgo == 1)
		i++;
	if (algos[i] == NULL && isalgo == 1)
		return (write(2, "Error\n", 6), 0);
	return (1);
}
int numbermod(int argc, int i, char *arg, t_config *config)
{
	char *n;
	int j;

	n = NULL;
	j = 0;
	while (argc > i && arg[0] >= '0' && arg[0] <= 9)
		{
			if (config->algo == NULL)
				config->algo = "--adaptive";
			// check if its needed to account for nondigits after digits
			while (argc > i && arg[i])
			{
				n[j] =  arg[j];
				j++;
			}
			*numbers = ft_atoi(n); // this is unfinished but i couldnt be arsed
			i++;
			numbers++;
		}
		if (argc > i && (argv[i][0] < '0' || argv[i][0] > '9'))
			return (write(2, "Error\n", 6), 0);
}
