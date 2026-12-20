/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rev_rotate.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lteodoro <lteodoro@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/20 15:47:38 by lteodoro          #+#    #+#             */
/*   Updated: 2026/12/20 16:10:08 by lteodoro         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	reverse_rotate(t_stack *stack)
{
	t_no	*bef_last;

	if (!stack || stack->size < 2)
		return (0);
	bef_last = stack->top;
	while (bef_last->next->next != NULL)
	{
		bef_last = bef_last->next;
	}
	bef_last->next = NULL;
	stack->bottom->next = stack->top;
	stack->top = stack->bottom;
	stack->bottom = bef_last;
	return (1);
}

void	rra(t_stack *stack, t_bench *bench)
{
	int	ret;

	ret = reverse_rotate(stack);
	if (ret == 0)
		return ;
	write(1, "rra\n", 4);
	if (bench)
	{
		bench->total_op++;
		bench->rra++;
	}
}

void	rrb(t_stack *stack, t_bench *bench)
{
	int	ret;

	ret = reverse_rotate(stack);
	if (ret == 0)
		return ;
	write(1, "rrb\n", 4);
	if (bench)
	{
		bench->total_op++;
		bench->rrb++;
	}
}
