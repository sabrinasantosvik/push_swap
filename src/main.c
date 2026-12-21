/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lteodoro <lteodoro@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/17 21:00:53 by lteodoro          #+#    #+#             */
/*   Updated: 2026/12/21 17:16:16 by lteodoro         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include "libft.h"

int	main(void)
{
	t_stack	stack;
	t_no	*current;
	t_bench	bench;

	stack.top = NULL;
	stack.bottom = NULL;
	stack.size = 0;
	add_bottom(&stack, create(1));
	add_bottom(&stack, create(2));
	add_bottom(&stack, create(3));
	add_bottom(&stack, create(4));
	add_bottom(&stack, create(5));
	indexing(&stack);
	
	ra(&stack, &bench);
	write(1, "\n", 1);
	ft_printf("TOP: %i\n", stack.top->value);
	ft_printf("BOTTOM: %i\n", stack.bottom->value);
	current = stack.top;
	while (current != NULL)
	{
		ft_printf("[%i]: %i\n", current->index, current->value);
		current = current->next;
	}

	rrb(&stack, &bench);
	write(1, "\n", 1);
	ft_printf("TOP: %i\n", stack.top->value);
	ft_printf("BOTTOM: %i\n", stack.bottom->value);
	current = stack.top;
	while (current != NULL)
	{
		ft_printf("[%i]: %i\n", current->index, current->value);
		current = current->next;
	}
	
	ft_bzero(&bench, sizeof(t_bench)); //ir no topo da main
	bench.disorder = 0.2;
	bench.flag = 1;
	bench.total_op = 13;
	bench.strategy = ADAPTIVE;
	bench.pa = 2;
	bench.rra = 3;
	bench_report(&bench);
	
	free_stack(&stack);
	return (0);
}
