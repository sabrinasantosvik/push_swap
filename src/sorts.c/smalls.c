/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   smalls_sorts.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lteodoro <lteodoro@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/29 18:40:30 by lteodoro          #+#    #+#             */
/*   Updated: 2026/12/29 19:25:21 by lteodoro         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	sort_2(t_stack *stack, t_bench *bench)
{
	if (!stack || stack->size < 2)
		return ;
	if (stack->top->value > stack->top->next->value)
		sa(stack, bench);
}

void	sort_3(t_stack *stack, t_bench *bench)
{
	if (!stack || stack->size < 3)
		return ;
	if (stack->top->value > stack->top->next->value
		&& stack->top->value > stack->bottom->value)
		ra(stack, bench);
	else if (stack->top->next->value > stack->top->value
		&& stack->top->next->value > stack->bottom->value)
		rra(stack, bench);
	if (stack->top->value > stack->top->next->value)
		sa(stack, bench);
}

void	sort_5(t_stack *stack, t_bench *bench)
{
}