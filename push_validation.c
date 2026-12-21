/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_validation.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sabrinsa <sabrinsa@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/16 20:15:09 by sabrinsa          #+#    #+#             */
/*   Updated: 2026/12/19 22:44:29 by sabrinsa         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include"push_swap.h"

int	ft_atoi_valide(const char *n)
{
	int		i;
	int		sign;
	long	num;

	i = 0;
	num = 0;
	sign = 1;
	while ((n[i] == (' ')) || (n[i] >= 9 && n[i] <= 13))
		i++;
	if (n[i] == ('+') || n[i] == ('-'))
	{
		if (n[i] == ('-'))
		{
			sign *= -1;
		}
		i++;
	}
	while (n[i] != '\0' && n[i] >= '0' && n[i] <= '9')
	{
		num = num * 10 + (n[i] - '0');
		i++;
	}
	return (num * sign);
}
bool check_duplicate(t_stack * stack, t_no * new_value)
{
	t_no	*temp;

	temp = stack->top;
	while (temp != NULL)
	{
		if (temp->value == new_value->value)
			return (false);
		temp = temp->next;
	}
	return (true);
}
