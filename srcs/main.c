/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: shavryle <shavryle@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 23:19:26 by shavryle          #+#    #+#             */
/*   Updated: 2026/12/22 23:57:39 by shavryle         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "codexion.h"

int	main(int argc, char **argv)
{
	t_config	cfg;
	t_data		data;
	int			i;

	if (parse_args(argc, argv, &cfg) != 0)
		return (1);
	if (init_data(&data, &cfg) != 0)
		return (1);
	data.start_ms = get_time_ms();
	i = 0;
	while (i < (cfg.number_of_coders))
	{
		pthread_create(&data.coders[i].thread, NULL,
			coder_routine, &data.coders[i]);
		i++;
	}
	i = 0;
	while (i < (cfg.number_of_coders))
	{
		pthread_join(data.coders[i].thread, NULL);
		i++;
	}
	cleanup_data(&data);
	return (0);
}
