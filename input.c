/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   input.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: okoliada <okoliada@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/18 17:02:06 by ppodobri          #+#    #+#             */
/*   Updated: 2026/12/18 21:05:47 by okoliada         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int processargs(char *arg, t_config *config);
int numbermod(int argc, int i, char *arg, t_config *config);

int *handleinput(int argc, char **argv, t_config *config)
{
	int i;
	int *numbers;
	int j;

	i = 1;
	j = 0;
	if (argc >= 2)
	{
		while (argc > i && argv[i][0] == '-')
		{
			if (i == 3)
				break;
			if (processargs(argv[i], config) == 0)
				return (0);
			i++;
		}
		config->argsize = argc - i;
		numbers = malloc(argc - i);
		if (numbers == NULL)
			return (write(2, "Error\n", 6), NULL);
		while (argc > i && (argv[i][0] >= '0' && argv[i][0] <= '9'))
		{
			numbers[j] = (numbermod(argc, i, argv[i], config));
			i++;
			j++;
		}
	}
	else
	{
		printf("%s%i", "error not enough args ", argc);
		return /* (write(2, "Error\n", 6), 0); */ (0);
	}
	return (numbers);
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
		{
			if (config->algo == NULL)
				config->algo = "--adaptive";
			n = ft_atoi(arg);
			i++;
		}
		if (argc > i && (arg[0] < '0' || arg[0] > '9'))
			return /* (write(2, "Error\n", 6), 0); */ (printf("%s%s", "error not a number", arg), 0);
		return (n);
}

t_node *movetolist(int *numbers, t_config *config)
{
	int i;
	t_node	*node;
	t_node 	*head;
	t_node	*tail;

	head = NULL;
	tail = NULL;
	i = 0;
	while (config->argsize > i)
	{
		node = malloc(sizeof(t_node));
		if (!node)
			return (NULL);
		node->value = numbers[i];
		node->index = i;
		node->next = NULL;
		if (!head)
			head = node;
		else
			tail->next = node;
		tail = node;
		i++;
	}
	return (head);
}

t_node *lstclear(t_node *list) //add return for test
{
	t_node *next;

	while (list != NULL)
	{
		next = list->next;
		//list = NULL; // MB loses pointer to the current node;
		free(list);
		list = next;
	}
	return (NULL);
}
