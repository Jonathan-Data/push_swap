/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jolauwer <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/11 13:42:17 by jolauwer          #+#    #+#             */
/*   Updated: 2025/08/21 15:10:08 by jolauwer         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include "../libft/libft.h"
# include <limits.h>
# include <stdbool.h>

typedef struct s_stack
{
	int				value;
	int				index;
	int				pos;
	int				target_pos;
	int				cost_a;
	int				cost_b;
	struct s_stack	*next;
}	t_stack;

void		sa(t_stack **a);
void		sb(t_stack **b);
void		ss(t_stack **a, t_stack **b);
void		pa(t_stack **a, t_stack **b);
void		pb(t_stack **a, t_stack **b);
void		ra(t_stack **a);
void		rb(t_stack **b);
void		rr(t_stack **a, t_stack **b);
void		rra(t_stack **a);
void		rrb(t_stack **b);
void		rrr(t_stack **a, t_stack **b);
t_stack		*create_node(int value);
void		add_node_back(t_stack **stack, t_stack *new);
int			stack_size(t_stack *stack);
t_stack		*get_last_node(t_stack *stack);
t_stack		*get_second_last(t_stack *stack);
void		free_stack(t_stack **stack);
int			is_sorted(t_stack *stack);
void		sort_three(t_stack **a);
void		sort_stack(t_stack **a, t_stack **b);
void		push_to_b(t_stack **a, t_stack **b, int size);
void		align_stack(t_stack **a);
void		assign_positions(t_stack **stack);
void		assign_target_pos(t_stack **a, t_stack **b);
int			find_min_position(t_stack **stack);
int			absolute(int n);
void		calculate_costs(t_stack **a, t_stack **b);
void		execute_cheapest_move(t_stack **a, t_stack **b);
char		**process_args(int argc, char **argv);
int			validate_args(char **args);
void		init_stack(char **args, t_stack **stack);
void		error_exit(void);
void		free_split(char **args);

#endif
