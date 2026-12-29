/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lteodoro <lteodoro@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/18 14:04:08 by lteodoro          #+#    #+#             */
/*   Updated: 2026/12/29 19:40:44 by lteodoro         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include "libft.h"
# include <stdlib.h>
# include <unistd.h>
# include <limits.h>
# include <stdbool.h>

/* ------------------- STRUCTS ------------------- */
typedef struct s_no
{
	int			index;
	int			value;
	struct s_no	*next;
}	t_no;

typedef struct s_stack
{
	t_no	*top;
	t_no	*bottom;
	int		size;
}	t_stack;

typedef enum e_strategy
{
	SIMPLE,
	MEDIUM,
	COMPLEX,
	ADAPTIVE
}	t_strategy;

typedef struct s_bench
{
	int			flag;
	double		disorder;
	t_strategy	strategy;
	int			total_op;
	int			sa;
	int			sb;
	int			ss;
	int			pa;
	int			pb;
	int			ra;
	int			rb;
	int			rr;
	int			rra;
	int			rrb;
	int			rrr;
}	t_bench;

/* ------------------- FUNCTIONS-UTILS ------------------- */

t_no	*create(int num);
void	add_bottom(t_stack *stack, t_no *new);
void	indexing(t_stack *a);
void	free_stack(t_stack *stack);
void	error_exit(t_stack *a, t_stack *b, char **arg_split);

/* ------------------- OPERATIONS ------------------- */

void	sa(t_stack *stack, t_bench *bench);
void	sb(t_stack *stack, t_bench *bench);
void	ss(t_stack *stack_a, t_stack *stack_b, t_bench *bench);
void	pa(t_stack *stack_a, t_stack *stack_b, t_bench *bench);
void	pb(t_stack *stack_a, t_stack *stack_b, t_bench *bench);
void	ra(t_stack *stack, t_bench *bench);
void	rb(t_stack *stack, t_bench *bench);
void	rr(t_stack *stack_a, t_stack *stack_b, t_bench *bench);
void	rra(t_stack *stack, t_bench *bench);
void	rrb(t_stack *stack, t_bench *bench);
void	rrr(t_stack *stack_a, t_stack *stack_b, t_bench *bench);

/* ------------------- BENCHMARK ------------------- */

void	bench_report(t_bench *bench);

/* ------------------- METRICS ------------------- */

int	is_sorted(t_stack *stack);
double	disorder(t_stack *stack);

#endif
