/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_flags.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sabrinsa <sabrinsa@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/17 16:40:46 by sabrinsa          #+#    #+#             */
/*   Updated: 2026/12/21 19:26:31 by sabrinsa         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

const char	*my_flags[] =
{
	"--bench",
	"--simple",
	"--medium",
	"--complex",
	"--adaptive"
};
bool flags_validation(char **av)
{
	int	i;
	int	j;
	bool found;
	bool used_flags[5] =
	{
		false
	};

	i = 1;
	while (av[i])
	{
		j = 0;
		found = false;
		while (j < 5)
		{
			if (ft_strlen(av[i]) == ft_strlen(my_flags[j]))
			{
				if (ft_strncmp(av[i], my_flags[j], ft_strlen(av[i])) == 0)
				{
					found = true;
					if (used_flags[j] == true)
						return (false);
					else
						used_flags[j] = true;
				}
			} j++;
		}
		if (found == false && ft_strncmp(av[i], "--", 2) == 0)
			return (false);
		i++;
	}
	return (true);
}
bool push_is_number(char **av)
{
	int	i;
	int	j;
	bool found;

	i = 0;
	while (av[i])
	{
		found = false;
		j = 0;
		while (j < 5)
		{
			if (ft_strncmp(av[i], my_flags[j], ft_strlen(av[i])) == 0);
				break ;
		}

		i++;
	}
}
