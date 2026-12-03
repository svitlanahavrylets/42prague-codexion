/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: shavryle <shavryle@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 23:19:26 by shavryle          #+#    #+#             */
/*   Updated: 2026/12/03 14:04:14 by shavryle         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "codexion.h"

static void	print_config(const t_config *cfg)
{
	printf("number_of_coders:            %d\n", cfg->number_of_coders);
	printf("time_to_burnout:             %ld\n", cfg->time_to_burnout);
	printf("time_to_compile:             %ld\n", cfg->time_to_compile);
	printf("time_to_debug:               %ld\n", cfg->time_to_debug);
	printf("time_to_refactor:            %ld\n", cfg->time_to_refactor);
	printf("number_of_compiles_required: %d\n",
		cfg->number_of_compiles_required);
	printf("dongle_cooldown:             %ld\n", cfg->dongle_cooldown);
	if (cfg->scheduler == EDF)
		printf("scheduler:                   edf\n");
	else
		printf("scheduler:                   fifo\n");
}

int	main(int argc, char **argv)
{
	t_config	cfg;

	if (parse_args(argc, argv, &cfg) != 0)
		return (1);
	print_config(&cfg);
	return (0);
}
