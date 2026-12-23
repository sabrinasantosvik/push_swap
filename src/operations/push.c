/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lteodoro <lteodoro@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/22 15:08:12 by lteodoro          #+#    #+#             */
/*   Updated: 2026/12/22 17:38:46 by lteodoro         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	push(t_stack *src, t_stack *dest)
{
	t_no	*temp;

	if (!dest || !src || src->size == 0)
		return (0);
	temp = src->top;
	src->top = src->top->next;
	temp->next = dest->top;
	dest->top = temp;
	if (src->size == 1)
		src->bottom = NULL;
	if (dest->size == 0)
		dest->bottom = temp;
	src->size--;
	dest->size++;
	return (1);
}

void	pa(t_stack *stack_a, t_stack *stack_b, t_bench *bench)
{
	int	ret;

	ret = push(stack_b, stack_a);
	if (ret == 0)
		return ;
	write(1, "pa\n", 3);
	if (bench)
	{
		bench->total_op++;
		bench->pa++;
	}
}

void	pb(t_stack *stack_a, t_stack *stack_b, t_bench *bench)
{
	int	ret;

	ret = push(stack_a, stack_b);
	if (ret == 0)
		return ;
	write(1, "pb\n", 3);
	if (bench)
	{
		bench->total_op++;
		bench->pb++;
	}
}
