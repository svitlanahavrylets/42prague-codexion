/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   test_isdigit.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: shavryle <shavryle@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 12:41:09 by shavryle          #+#    #+#             */
/*   Updated: 2026/12/03 12:41:12 by shavryle         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "codexion.h"

static int	check(int ok, const char *name)
{
	if (!ok)
		fprintf(stderr, "  FAIL: %s\n", name);
	return (!ok);
}

int	main(void)
{
	int	fails;

	fails = 0;
	fails += check(ft_isdigit('0') == 1, "'0' is a digit");
	fails += check(ft_isdigit('9') == 1, "'9' is a digit");
	fails += check(ft_isdigit('a') == 0, "'a' is not a digit");
	fails += check(ft_isdigit('/') == 0, "'/' (just before '0')");
	fails += check(ft_isdigit(':') == 0, "':' (just after '9')");
	fails += check(ft_isdigit('\0') == 0, "'\\0'");
	return (fails != 0);
}
