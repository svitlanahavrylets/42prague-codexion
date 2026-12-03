/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parser_args.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: shavryle <shavryle@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 23:19:15 by shavryle          #+#    #+#             */
/*   Updated: 2026/12/03 15:39:29 by shavryle         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "codexion.h"

static int	strict_atoi(const char *str, long *out)
{
	int		i;
	long	result;

	if (*str == '\0')
		return (1);
	result = 0;
	i = 0;
	while (str[i] != '\0')
	{
		if (ft_isdigit(str[i]) != 1)
			return (1);
		result = result * 10 + (str[i] - '0');
		if (result > INT_MAX)
			return (1);
		i++;
	}
	*out = result;
	return (0);
}

static int	parse_scheduler(const char *str, t_sched *out)
{
	if (strcmp(str, "fifo") == 0)
	{
		*out = FIFO;
		return (0);
	}
	if (strcmp(str, "edf") == 0)
	{
		*out = EDF;
		return (0);
	}
	return (1);
}

static int	print_usage(const char *reason)
{
	if (reason != NULL)
		print_error(reason);
	fprintf(stderr, "Usage: ./codexion number_of_coders time_to_burnout "
		"time_to_compile time_to_debug time_to_refactor "
		"number_of_compiles_required dongle_cooldown fifo|edf\n");
	return (1);
}

int	parse_args(int argc, char **argv, t_config *cfg)
{
	long	values[7];
	int		i;

	if (argc != 9)
		return (print_usage("expected 8 arguments"));
	i = 0;
	while (i < 7)
	{
		if (strict_atoi(argv[i + 1], &values[i]) != 0)
			return (print_usage("arguments 1-7 must be integers "
					"from 0 to 2147483647"));
		i++;
	}
	if (values[0] == 0)
		return (print_usage("number_of_coders must be at least 1"));
	cfg->number_of_coders = values[0];
	cfg->time_to_burnout = values[1];
	cfg->time_to_compile = values[2];
	cfg->time_to_debug = values[3];
	cfg->time_to_refactor = values[4];
	cfg->number_of_compiles_required = values[5];
	cfg->dongle_cooldown = values[6];
	if (parse_scheduler(argv[8], &cfg->scheduler) != 0)
		return (print_usage("scheduler must be 'fifo' or 'edf'"));
	return (0);
}
