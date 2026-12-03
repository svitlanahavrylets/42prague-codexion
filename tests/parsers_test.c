/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parsers_test.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: shavryle <shavryle@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 12:40:12 by shavryle          #+#    #+#             */
/*   Updated: 2026/12/03 12:41:05 by shavryle         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

// #include "codexion.h"

// static int	strict_atoi(const char *str, long *out)
// {
// 	int	i;
// 	long	result;

// 	if (*str == '\0')
// 		return (1);
// 	result = 0;
// 	i = 0;
// 	while (str[i] != '\0')
// 	{
// 		if (ft_isdigit(str[i]) != 1)
// 			return (1);
// 		result = result * 10 + (str[i] - '0');
// 		if (result > INT_MAX)
// 			return (1);
// 		i++;
// 	}
// 	*out = result;
// 	return(0);
// }

// static int	parse_scheduler(const char *str, t_sched *out)
// {
// 	if (strcmp(str, "fifo") == 0)
// 	{
// 		*out = FIFO;
// 		return (0);
// 	}
// 	if (strcmp(str, "edf") == 0)
// 	{
// 		*out = EDF;
// 		return (0);
// 	}
// 	return (1);
// }

// int main(void)
// {
	// long	out;
	// int		status;
	// int		status2;
	// t_sched	out2;

	// status = strict_atoi("120", &out);
	// printf("\"120\"         -> status=%d out=%ld\n", status, out);

	// status = strict_atoi("abc", &out);
	// printf("\"abc\"         -> status=%d\n", status);

	// status = strict_atoi("", &out);
	// printf("\"\"         -> status=%d\n", status);

	// status = strict_atoi("12abc", &out);
	// printf("\"12abc\"         -> status=%d\n", status);

	// status = strict_atoi("-8", &out);
	// printf("\"-8\"         -> status=%d\n", status);

	// status = strict_atoi("+9", &out);
	// printf("\"+9\"         -> status=%d out=%ld\n", status, out);

	// status = strict_atoi("2147483647", &out);
	// printf("\"2147483647\"         -> status=%d out=%ld\n", status, out);

	// status = strict_atoi("2147483648", &out);
	// printf("\"2147483648\"         -> status=%d out=%ld\n", status, out);



// 	status2 = parse_scheduler("fifo", &out2);
// 	printf("\"FIFO\"         -> status2=%d\n", status2);

// 	status2 = parse_scheduler("edf", &out2);
// 	printf("\"FIFO\"         -> status2=%d\n", status2);

// 	status2 = parse_scheduler("", &out2);
// 	printf("\"FIFO\"         -> status2=%d\n", status2);

// 	status2 = parse_scheduler("EDF", &out2);
// 	printf("\"FIFO\"         -> status2=%d\n", status2);
// 	return (0);
// }
