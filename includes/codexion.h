/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   codexion.h                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: shavryle <shavryle@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 23:34:07 by shavryle          #+#    #+#             */
/*   Updated: 2026/12/03 18:09:46 by shavryle         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef CODEXION_H
# define CODEXION_H

# include <stdio.h>
# include <string.h>
# include <limits.h>
# include <unistd.h>
# include <time.h>

typedef enum e_sched
{
	FIFO,
	EDF
}	t_sched;

typedef struct s_config
{
	int		number_of_coders;
	long	time_to_burnout;
	long	time_to_compile;
	long	time_to_debug;
	long	time_to_refactor;
	int		number_of_compiles_required;
	long	dongle_cooldown;
	t_sched	scheduler;
}	t_config;

int	parse_args(int argc, char **argv, t_config *cfg);
int	ft_isdigit(int c);
int	print_error(const char *reason);
long	get_time_ms(void);
long	elapsed_ms(long start);
void	precise_sleep(long ms);

#endif
