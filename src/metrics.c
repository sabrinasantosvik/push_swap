/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   disorder.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lteodoro <lteodoro@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/22 17:11:28 by lteodoro          #+#    #+#             */
/*   Updated: 2026/12/22 17:57:26 by lteodoro         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

double	disorder(t_stack *stack)
{
	double	total_pairs;
	double	mistakes;
	t_no	*list1;
	t_no	*list2;

	if (!stack || stack->size < 2)
		return (0.0);
	list1 = stack->top;
	total_pairs = 0;
	mistakes = 0;
	while (list1)
	{
		list2 = list1->next;
		while (list2)
		{
			total_pairs++;
			if (list1->value > list2->value)
				mistakes++;
			list2 = list2->next;
		}
		list1 = list1->next;
	}
	return (mistakes / total_pairs);
}

int	is_sorted(t_stack *stack)
{
	t_no	*list;

	if (!stack || stack->size <= 1)
		return (1);
	list = stack->top;
	while (list->next)
	{
		if (list->value > list->next->value)
			return (0);
		list = list->next;
	}
	return (1);
}
