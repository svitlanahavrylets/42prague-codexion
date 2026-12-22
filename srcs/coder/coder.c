/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   coder.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: shavryle <shavryle@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/17 18:29:58 by shavryle          #+#    #+#             */
/*   Updated: 2026/12/20 09:06:48 by shavryle         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "codexion.h"

void	*coder_routine(void *arg)
{
	t_coder	*coder;
	int		i;

	i = 0;
	coder = arg;
	while (i < coder->data->cfg.number_of_compiles_required)
	{
		print_state(coder, "is compiling");
		precise_sleep(coder->data->cfg.time_to_compile);
		print_state(coder, "is debugging");
		precise_sleep(coder->data->cfg.time_to_debug);
		print_state(coder, "is refactoring");
		precise_sleep(coder->data->cfg.time_to_refactor);
		i++;
	}
	return (NULL);
}
