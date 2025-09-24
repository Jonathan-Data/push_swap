/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   position_utils.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jolauwer <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/11 13:42:17 by jolauwer          #+#    #+#             */
/*   Updated: 2025/08/21 14:41:06 by jolauwer         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/push_swap.h"

static int	find_target_pos(t_stack **a, int b_index, int target_index, int pos)
{
	t_stack	*current_a;

	current_a = *a;
	while (current_a)
	{
		if (current_a->index > b_index && current_a->index < target_index)
		{
			target_index = current_a->index;
			pos = current_a->pos;
		}
		current_a = current_a->next;
	}
	if (target_index != INT_MAX)
		return (pos);
	current_a = *a;
	while (current_a)
	{
		if (current_a->index < target_index)
		{
			target_index = current_a->index;
			pos = current_a->pos;
		}
		current_a = current_a->next;
	}
	return (pos);
}

void	assign_positions(t_stack **stack)
{
	t_stack	*current;
	int		i;

	i = 0;
	current = *stack;
	while (current)
	{
		current->pos = i;
		current = current->next;
		i++;
	}
}

int	find_min_position(t_stack **stack)
{
	t_stack	*current;
	int		min_index;
	int		pos;

	current = *stack;
	min_index = INT_MAX;
	assign_positions(stack);
	pos = current->pos;
	while (current)
	{
		if (current->index < min_index)
		{
			min_index = current->index;
			pos = current->pos;
		}
		current = current->next;
	}
	return (pos);
}

void	assign_target_pos(t_stack **a, t_stack **b)
{
	t_stack	*current_b;
	int		target_pos;

	current_b = *b;
	target_pos = 0;
	assign_positions(a);
	assign_positions(b);
	while (current_b)
	{
		target_pos = find_target_pos(a, current_b->index, INT_MAX, target_pos);
		current_b->target_pos = target_pos;
		current_b = current_b->next;
	}
}
