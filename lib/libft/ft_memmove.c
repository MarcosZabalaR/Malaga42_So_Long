/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memmove.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mzabala- <mzabala-@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/09/05 20:02:06 by mzabala-          #+#    #+#             */
/*   Updated: 2024/09/05 20:02:07 by mzabala-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memmove(void *dst, const void *src, size_t n)
{
	int		i;
	char	*dest;
	char	*source;

	dest = (char *)dst;
	source = (char *)src;
	if (n == 0)
		return (dst);
	if (src < dst)
	{
		i = n;
		while (--i >= 0)
		{
			*(dest + i) = *(source + i);
		}
	}
	else if (src > dst)
	{
		i = -1;
		while (++i < (int)n)
		{
			*(dest + i) = *(source + i);
		}
	}
	return (dst);
}
