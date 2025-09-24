/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_utils.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jolauwer <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/11 13:42:17 by jolauwer          #+#    #+#             */
/*   Updated: 2025/08/21 14:55:59 by jolauwer         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/push_swap.h"

void	push_to_b(t_stack **a, t_stack **b, int size)
{
	int	pushed;
	int	i;

	pushed = 0;
	i = 0;
	while (size > 6 && i < size && pushed < size / 2)
	{
		if ((*a)->index <= size / 2)
		{
			pb(a, b);
			pushed++;
		}
		else
			ra(a);
		i++;
	}
	while (size - pushed > 3)
	{
		pb(a, b);
		pushed++;
	}
}

void	align_stack(t_stack **a)
{
	int	size;
	int	min_pos;

	size = stack_size(*a);
	min_pos = find_min_position(a);
	if (min_pos > size / 2)
	{
		while (min_pos++ < size)
			rra(a);
	}
	else
	{
		while (min_pos-- > 0)
			ra(a);
	}
}
