/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   swap.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lteodoro <lteodoro@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/22 14:40:55 by lteodoro          #+#    #+#             */
/*   Updated: 2026/12/22 17:38:28 by lteodoro         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	swap(t_stack *stack)
{
	t_no	*sec;

	if (!stack || stack->size < 2)
		return (0);
	sec = stack->top->next;
	stack->top->next = stack->top->next->next;
	sec->next = stack->top;
	stack->top = sec;
	if (stack->size == 2)
		stack->bottom = stack->top->next;
	return (1);
}

void	sa(t_stack *stack, t_bench *bench)
{
	int	ret;

	ret = swap(stack);
	if (ret == 0)
		return ;
	write(1, "sa\n", 3);
	if (bench)
	{
		bench->total_op++;
		bench->sa++;
	}
}

void	sb(t_stack *stack, t_bench *bench)
{
	int	ret;

	ret = swap(stack);
	if (ret == 0)
		return ;
	write(1, "sb\n", 3);
	if (bench)
	{
		bench->total_op++;
		bench->sb++;
	}
}

void	ss(t_stack *stack_a, t_stack *stack_b, t_bench *bench)
{
	int	ret_a;
	int	ret_b;

	ret_a = swap(stack_a);
	ret_b = swap(stack_b);
	if (ret_a == 0 && ret_b == 0)
		return ;
	write(1, "ss\n", 3);
	if (bench)
	{
		bench->total_op++;
		bench->ss++;
	}
}
