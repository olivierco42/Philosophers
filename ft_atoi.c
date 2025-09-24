/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atoi.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: olcoste <olcoste@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/10/25 15:09:28 by olcoste           #+#    #+#             */
/*   Updated: 2023/10/25 15:09:29 by olcoste          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "philo.h"

unsigned long int	ft_atoi(const char *nptr)
{
	int	x;
	int	i;

	x = 0;
	i = 0;
	while ((nptr[x] >= 9 && nptr[x] <= 13) || nptr[x] == 32)
		x++;
	if (nptr[x] == '+')
		x++;
	while (nptr[x] >= 48 && nptr[x] <= 57)
	{
		i = i + (nptr[x] - 48);
		if (nptr[x + 1] >= 48 && nptr[x + 1] <= 57)
			i = i * 10;
		x++;
	}
	return (i);
}
