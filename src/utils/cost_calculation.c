/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   cost_calculation.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jolauwer <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/11 13:42:17 by jolauwer          #+#    #+#             */
/*   Updated: 2025/08/21 15:12:54 by jolauwer         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/push_swap.h"

int	absolute(int n)
{
	if (n < 0)
		return (-n);
	return (n);
}

void	calculate_costs(t_stack **a, t_stack **b)
{
	t_stack	*current;
	int		a_size;
	int		b_size;

	a_size = stack_size(*a);
	b_size = stack_size(*b);
	current = *b;
	while (current)
	{
		current->cost_b = current->pos;
		if (current->pos > b_size / 2)
			current->cost_b = (b_size - current->pos) * -1;
		current->cost_a = current->target_pos;
		if (current->target_pos > a_size / 2)
			current->cost_a = (a_size - current->target_pos) * -1;
		current = current->next;
	}
}
