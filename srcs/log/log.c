/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   log.c                                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: shavryle <shavryle@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/17 18:04:44 by shavryle          #+#    #+#             */
/*   Updated: 2026/12/22 23:49:26 by shavryle         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "codexion.h"

void	print_state(t_coder *coder, const char *msg)
{
	pthread_mutex_lock(&coder->data->log_mutex);
	printf("%ld %d %s\n", elapsed_ms(coder->data->start_ms), coder->id, msg);
	pthread_mutex_unlock(&coder->data->log_mutex);
}
