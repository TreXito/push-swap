/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: okoliada <okoliada@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/14 19:44:54 by okoliada          #+#    #+#             */
/*   Updated: 2026/12/18 21:00:34 by okoliada         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H
# include <stdio.h>
# include <unistd.h>
# include <stdlib.h>
# include <stddef.h>
# include "ft_printf/ft_printf.h"

typedef struct s_node
{
	int				value;
	int				index;
	struct s_node	*next;
}	t_node;

typedef struct s_config
{
	int		isbench;
	char *	algo;
	size_t 	argsize;
}	t_config;

int	ft_atoi(const char *nptr);
int	ft_strncmp(const char *s1, const char *s2, size_t n);
int *handleinput(int argc, char **argv, t_config *config);
t_node *movetolist(int *numbers, t_config *config);
t_node *lstclear(t_node *list); // orig: void lstclear(t_node *list);

//for test
void	print_stack(t_node *stack);


#endif
