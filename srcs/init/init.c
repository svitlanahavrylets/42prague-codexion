/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   init.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: shavryle <shavryle@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/20 09:19:22 by shavryle          #+#    #+#             */
/*   Updated: 2026/12/22 23:49:09 by shavryle         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "codexion.h"

void	cleanup_data(t_data *data)
{
	pthread_mutex_destroy(&data->log_mutex);
	free(data->coders);
}

int	init_data(t_data *data, t_config *cfg)
{
	int	i;

	i = 0;
	data->cfg = *cfg;
	data->coders = malloc(sizeof(t_coder) * cfg->number_of_coders);
	if ((data->coders) == NULL)
	{
		return (print_error("malloc failed"));
	}
	while (i < (cfg->number_of_coders))
	{
		data->coders[i].id = i + 1;
		data->coders[i].data = data;
		i++;
	}
	pthread_mutex_init(&data->log_mutex, NULL);
	return (0);
}
