/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parser_args.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: shavryle <shavryle@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 23:19:15 by shavryle          #+#    #+#             */
/*   Updated: 2026/12/01 23:53:01 by shavryle         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int parse_args(int argc, char **argv, t_config *cfg)
{
	int i;
	int	new_argc[7];

	if (argc != 9)
	{
		printf("Expected count of argc - 9, actual - %d\n", argc);
		return(1);

	}
	i = 0;
	while (i < argc - 2)
	{

		i++;
	}
	return(0);
}
