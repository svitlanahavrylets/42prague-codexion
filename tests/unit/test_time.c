/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   test_time.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: shavryle <shavryle@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/22 23:50:28 by shavryle          #+#    #+#             */
/*   Updated: 2026/12/22 23:51:20 by shavryle         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "codexion.h"

static int	check(int ok, const char *name)
{
	if (!ok)
		fprintf(stderr, "  FAIL: %s\n", name);
	return (!ok);
}

static int	test_monotonic(void)
{
	long	a;
	long	b;

	a = get_time_ms();
	b = get_time_ms();
	return (check(b >= a, "time never goes back"));
}

static int	test_sleep(long ms, long min, long max, const char *name)
{
	long	start;
	long	took;

	start = get_time_ms();
	precise_sleep(ms);
	took = elapsed_ms(start);
	if (took < min || took > max)
		fprintf(stderr, "  took %ld ms, expected %ld..%ld\n", took, min, max);
	return (check(took >= min && took <= max, name));
}

static int	test_no_drift(void)
{
	long	start;
	int		i;
	long	took;

	start = get_time_ms();
	i = 0;
	while (i < 5)
	{
		precise_sleep(50);
		i++;
	}
	took = elapsed_ms(start);
	return (check(took >= 250 && took <= 252, "5 x 50 ms without drift"));
}

int	main(void)
{
	int	fails;

	fails = 0;
	fails += test_monotonic();
	fails += test_sleep(200, 200, 202, "precise_sleep(200)");
	fails += test_sleep(0, 0, 1, "precise_sleep(0)");
	fails += test_no_drift();
	return (fails != 0);
}
