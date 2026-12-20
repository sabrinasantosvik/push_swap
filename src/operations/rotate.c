/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rotate.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lteodoro <lteodoro@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/20 14:57:02 by lteodoro          #+#    #+#             */
/*   Updated: 2026/12/20 15:46:03 by lteodoro         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	rotate(t_stack *stack)
{
	t_no	*temp;

	if (!stack || stack->size < 2)
		return (0);
	temp = stack->top;
	stack->bottom->next = stack->top;
	stack->top = stack->top->next;
	stack->bottom = temp;
	temp->next = NULL;
	return (1);
}

void	ra(t_stack *stack, t_bench *bench)
{
	int	ret;

	ret = rotate(stack);
	if (ret == 0)
		return ;
	write(1, "ra\n", 3);
	if (bench)
	{
		bench->total_op++;
		bench->ra++;
	}
}

void	rb(t_stack *stack, t_bench *bench)
{
	int	ret;

	ret = rotate(stack);
	if (ret == 0)
		return ;
	write(1, "rb\n", 3);
	if (bench)
	{
		bench->total_op++;
		bench->rb++;
	}
}
