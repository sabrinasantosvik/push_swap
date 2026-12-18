/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lteodoro <lteodoro@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/17 21:00:53 by lteodoro          #+#    #+#             */
/*   Updated: 2026/12/18 19:17:24 by lteodoro         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include "libft.h"

int	main(void)
{
	// --- Teste funções stack_utils.c --- //
	t_stack	stack;
	t_no	*current;

	stack.top = NULL;
	stack.bottom = NULL;
	stack.size = 0;
	add_bottom(&stack, create(5));
	add_bottom(&stack, create(3));
	add_bottom(&stack, create(1));
	add_bottom(&stack, create(4));
	add_bottom(&stack, create(2));
	indexing(&stack);
	current = stack.top;
	while (current != NULL)
	{
		ft_printf("[%i]: %i\n", current->index, current->value);
		current = current->next;
	}
	write(1, "\n", 1);
	ft_printf("TOP: %i\n", stack.top->value);
	ft_printf("BOTTOM: %i\n", stack.bottom->value);
	ft_printf("SIZE: %i\n", stack.size);
	free_stack(&stack);
	return (0);
}
