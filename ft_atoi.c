/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atoi.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ppodobri <ppodobri@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/15 19:53:07 by ppodobri          #+#    #+#             */
/*   Updated: 2026/12/18 15:55:04 by ppodobri         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "stdio.h"

int	ft_atoi(const char *nptr)
{
	int	converted;
	int	sign;

	sign = 1;
	converted = 0;

	printf("nptr: %s", nptr);
	while ((*nptr > 8 && *nptr < 14) || *nptr == 32)
		nptr++;
	if (*nptr == '-' || *nptr == '+')
	{
		if (*nptr == '-')
			sign = -sign;
		nptr++;
	}
	while (*nptr >= '0' && *nptr <= '9')
	{
		converted = converted * 10 + *nptr - '0';
		nptr++;
	}
	// if input == 2a5 return would be 2, maybe add exception if *char != '\0' 
	return (sign * converted);
}
