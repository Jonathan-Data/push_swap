/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   big_sort.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jolauwer <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/11 13:42:17 by jolauwer          #+#    #+#             */
/*   Updated: 2025/08/21 14:55:00 by jolauwer         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/push_swap.h"

static void	assign_indexes(t_stack *stack, int size)
{
	t_stack	*current;
	t_stack	*max_node;
	int		max_value;

	while (size-- > 0)
	{
		current = stack;
		max_value = INT_MIN;
		max_node = NULL;
		while (current)
		{
			if (current->value == INT_MIN && current->index == 0)
				current->index = 1;
			if (current->value > max_value && current->index == 0)
			{
				max_value = current->value;
				max_node = current;
			}
			current = current->next;
		}
		if (max_node)
			max_node->index = size;
	}
}

void	sort_stack(t_stack **a, t_stack **b)
{
	int	size;

	size = stack_size(*a);
	assign_indexes(*a, size);
	push_to_b(a, b, size);
	sort_three(a);
	while (*b)
	{
		assign_positions(a);
		assign_positions(b);
		assign_target_pos(a, b);
		calculate_costs(a, b);
		execute_cheapest_move(a, b);
	}
	if (!is_sorted(*a))
		align_stack(a);
}
