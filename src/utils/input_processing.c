/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   input_processing.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jolauwer <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/11 13:42:17 by jolauwer          #+#    #+#             */
/*   Updated: 2025/08/21 14:59:14 by jolauwer         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/push_swap.h"

char	**process_args(int argc, char **argv)
{
	char	**args;
	char	*joined;
	char	*temp;
	int		i;

	if (argc == 2)
		args = ft_split(argv[1], ' ');
	else
	{
		joined = ft_strdup("");
		i = 1;
		while (argv[i])
		{
			temp = ft_strjoin(joined, argv[i]);
			free(joined);
			joined = ft_strjoin(temp, " ");
			free(temp);
			i++;
		}
		args = ft_split(joined, ' ');
		free(joined);
	}
	return (args);
}

void	init_stack(char **args, t_stack **stack)
{
	int	i;
	int	num;

	i = 0;
	while (args[i])
	{
		num = ft_atoi(args[i]);
		add_node_back(stack, create_node(num));
		i++;
	}
}
