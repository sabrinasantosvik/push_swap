/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack_utils.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lteodoro <lteodoro@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/18 14:47:52 by lteodoro          #+#    #+#             */
/*   Updated: 2026/12/18 18:17:05 by lteodoro         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

t_no	*create(int num)
{
	t_no	*new;

	new = malloc(sizeof(t_no));
	if (!new)
		return (NULL);
	new->value = num;
	new->index = -1;
	new->next = NULL;
	return (new);
}

void	add_bottom(t_stack *stack, t_no *new)
{
	if (!stack || !new)
		return ;
	if (stack->top == NULL)
	{
		stack->top = new;
		stack->bottom = new;
	}
	else
	{
		stack->bottom->next = new;
		stack->bottom = new;
	}
	stack->size++;
	new->next = NULL;
}

void	indexing(t_stack *a)
{
	t_no	*current;
	t_no	*next_no;
	int		count;

	if (!a || !a->top)
		return ;
	current = a->top;
	while (current != NULL)
	{
		count = 0;
		next_no = a->top;
		while (next_no != NULL)
		{
			if (current->value > next_no->value)
				count++;
			next_no = next_no->next;
		}
		current->index = count;
		current = current->next;
	}
}

void	free_stack(t_stack *stack)
{
	t_no	*current;
	t_no	*temp;

	if (!stack)
		return ;
	current = stack->top;
	while (current != NULL)
	{
		temp = current->next;
		free(current);
		current = temp;
	}
	stack->top = NULL;
	stack->bottom = NULL;
	stack->size = 0;
}

void	error_exit(t_stack *a, t_stack *b, char **arg_split)
{
	int	i;

	if (a)
		free_stack(a);
	if (b)
		free_stack(b);
	i = 0;
	if (arg_split)
	{
		while (arg_split[i])
		{
			free(arg_split[i]);
			i++;
		}
		free(arg_split);
	}
	write(2, "Error\n", 6);
	exit(EXIT_FAILURE);
}
