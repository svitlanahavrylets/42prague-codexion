/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   time.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: shavryle <shavryle@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 17:10:32 by shavryle          #+#    #+#             */
/*   Updated: 2026/12/03 18:11:21 by shavryle         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "codexion.h"

long	get_time_ms(void)
{
	struct timespec	ts;

	clock_gettime(CLOCK_MONOTONIC, &ts);
	return (ts.tv_sec * 1000 + ts.tv_nsec / 1000000);
}

long	elapsed_ms(long start)
{
	return (get_time_ms() - start);
}

void	precise_sleep(long ms)
{
	long	start;

	start = get_time_ms();
	while (elapsed_ms(start) < ms)
		usleep(500);
}
