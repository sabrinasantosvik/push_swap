/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memset.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lteodoro <lteodoro@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/28 19:34:12 by lteodoro          #+#    #+#             */
/*   Updated: 2026/11/18 15:51:07 by lteodoro         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memset(void *s, int c, size_t n)
{
	size_t			i;
	unsigned char	*str;
	unsigned char	content;

	str = (unsigned char *)s;
	content = (unsigned char)c;
	i = 0;
	while (i < n)
	{
		str[i] = content;
		i++;
	}
	return (s);
}
