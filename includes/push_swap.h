/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sabrinsa <sabrinsa@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/18 14:04:08 by sabrinsa          #+#    #+#             */
/*   Updated: 2026/12/19 21:03:06 by sabrinsa         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include "libft.h"
# include <stdbool.h>
# include <stdlib.h>
# include <unistd.h>
# include <limits.h>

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

/* ------------------- FUNCTIONS ------------------- */

t_no	*create(int num);
void	add_bottom(t_stack *stack, t_no *new);
void	indexing(t_stack *a);
void	free_stack(t_stack *stack);
void	error_exit(t_stack *a, t_stack *b, char **arg_split);
bool flags_validation(char **av);
int	ft_atoi_valide(const char *n);

#endif
