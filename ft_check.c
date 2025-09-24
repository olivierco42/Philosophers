/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_check.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: olcoste <olcoste@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/10/25 15:09:31 by olcoste           #+#    #+#             */
/*   Updated: 2023/10/25 15:09:32 by olcoste          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "philo.h"

bool	ft_check_rip(t_context *context, t_philo *philo, int x)
{
	if (x % 2 != 0)
		ft_check_philo_died(context, philo, x);
	pthread_mutex_lock(&context->death);
	if (context->rip == 1)
		return (pthread_mutex_unlock(&context->death), 1);
	return (pthread_mutex_unlock(&context->death), 0);
}

bool	ft_check_finish(t_context *context)
{
	pthread_mutex_lock(&context->total_finish);
	if (context->total_philo_finish != context->total_philo)
		return (pthread_mutex_unlock(&context->total_finish), 0);
	pthread_mutex_unlock(&context->total_finish);
	return (1);
}
