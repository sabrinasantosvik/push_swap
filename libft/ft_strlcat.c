/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lteodoro <lteodoro@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/01 16:50:20 by lteodoro          #+#    #+#             */
/*   Updated: 2026/11/18 17:08:14 by lteodoro         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	ft_strlcat(char *dst, const char *src, size_t size)
{
	size_t	d;
	size_t	s;
	size_t	size_dst;
	size_t	size_src;

	size_dst = 0;
	size_src = ft_strlen(src);
	while (size_dst < size && dst[size_dst])
		size_dst++;
	if (size == size_dst)
		return (size + size_src);
	d = size_dst;
	s = 0;
	while (src[s] && d < size - 1)
	{
		dst[d] = src[s];
		s++;
		d++;
	}
	dst[d] = '\0';
	return (size_dst + size_src);
}
