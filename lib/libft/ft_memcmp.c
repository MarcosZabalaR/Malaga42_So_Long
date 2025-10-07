/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcmp.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mzabala- <mzabala-@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/09/05 19:55:43 by mzabala-          #+#    #+#             */
/*   Updated: 2024/09/05 19:55:45 by mzabala-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_memcmp(const void *s1, const void *s2, size_t n)
{
	size_t	cont;

	cont = 0;
	while (cont < n)
	{
		if (*((unsigned char *)s1 + cont) != *((unsigned char *)s2 + cont))
			return (*((unsigned char *)s1 + cont) - *((unsigned char *)s2
					+ cont));
		cont++;
	}
	return (0);
}
