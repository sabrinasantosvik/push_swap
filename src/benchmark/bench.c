/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bench.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lteodoro <lteodoro@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/21 14:09:09 by lteodoro          #+#    #+#             */
/*   Updated: 2026/12/21 19:53:34 by lteodoro         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	print_one_op(char *name, int n)
{
	ft_putstr_fd(name, 2);
	write(2, ":  ", 3);
	ft_putnbr_fd(n, 2);
	write(2, "  ", 2);
}

static void	print_operations(t_bench *bench)
{
	write(2, "[bench] ", 8);
	write(2, "total_ops:  ", 12);
	ft_putnbr_fd(bench->total_op, 2);
	write(2, "\n", 1);
	write(2, "[bench] ", 8);
	print_one_op("sa", bench->sa);
	print_one_op("sb", bench->sb);
	print_one_op("ss", bench->ss);
	print_one_op("pa", bench->pa);
	print_one_op("pb", bench->pb);
	write(2, "\n", 1);
	write(2, "[bench] ", 8);
	print_one_op("ra", bench->ra);
	print_one_op("rb", bench->rb);
	print_one_op("rr", bench->rr);
	print_one_op("rra", bench->rra);
	print_one_op("rrb", bench->rrb);
	print_one_op("rrr", bench->rrr);
	write(2, "\n", 1);
}

static void	print_strategy(t_bench *bench)
{
	write(2, "[bench] ", 8);
	write(2, "strategy:  ", 11);
	if (bench->strategy == SIMPLE)
		ft_putstr_fd("Simple / O(n^2)", 2);
	else if (bench->strategy == MEDIUM)
		ft_putstr_fd("Medium / O(n√n)", 2);
	else if (bench->strategy == COMPLEX)
		ft_putstr_fd("Complex / O(n log n)", 2);
	else if (bench->strategy == ADAPTIVE)
	{
		if (bench->disorder < 0.2)
			ft_putstr_fd("Adaptive / O(n^2)", 2);
		else if (bench->disorder >= 0.2 && bench->disorder < 0.5)
			ft_putstr_fd("Adaptive / O(n√n)", 2);
		else if (bench->disorder >= 0.5)
			ft_putstr_fd("Adaptive / O(n log n)", 2);
	}
}

static void	print_disorder(t_bench *bench)
{
	int	first;
	int	rest;
	int	num;

	write(2, "[bench] ", 8);
	write(2, "disorder:  ", 11);
	num = bench->disorder * 10000.0 + 0.5;
	first = num / 100;
	rest = num % 100;
	ft_putnbr_fd(first, 2);
	write(2, ".", 1);
	if (rest < 10)
		write(2, "0", 1);
	ft_putnbr_fd(rest, 2);
	write(2, "%", 1);
}

void	bench_report(t_bench *bench)
{
	if (!bench || !bench->flag)
		return ;
	print_disorder(bench);
	write(2, "\n", 1);
	print_strategy(bench);
	write(2, "\n", 1);
	print_operations(bench);
}
