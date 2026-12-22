/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   codexion.h                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: shavryle <shavryle@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 23:34:07 by shavryle          #+#    #+#             */
/*   Updated: 2026/12/22 23:50:59 by shavryle         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef CODEXION_H
# define CODEXION_H

# include <stdio.h>
# include <string.h>
# include <limits.h>
# include <unistd.h>
# include <time.h>
# include <pthread.h>
# include <stdlib.h>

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

typedef struct s_coder
{
	int				id;
	pthread_t		thread;
	struct s_data	*data;
}	t_coder;

typedef struct s_data
{
	t_config		cfg;
	long			start_ms;
	pthread_mutex_t	log_mutex;
	t_coder			*coders;
}	t_data;

int		parse_args(int argc, char **argv, t_config *cfg);
int		ft_isdigit(int c);
int		print_error(const char *reason);
long	get_time_ms(void);
long	elapsed_ms(long start);
void	precise_sleep(long ms);
void	print_state(t_coder *coder, const char *msg);
void	*coder_routine(void *arg);
void	cleanup_data(t_data *data);
int		init_data(t_data *data, t_config *cfg);

#endif
