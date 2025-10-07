/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memset.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mzabala- <mzabala-@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/09/05 20:02:12 by mzabala-          #+#    #+#             */
/*   Updated: 2024/09/05 20:02:14 by mzabala-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

// Felipe's function
void	*ft_memset(void *s, size_t c, size_t n)
{
	while (n--)
		*((unsigned char *)(s + n)) = (unsigned char) c;
	return (s);
}
// My function
/*void	*ft_memset(void *s, size_t c, size_t n)
{
	size_t			i;
	unsigned char	*tmp;

	i = 0;
	tmp = s;
	while (i < n)
	{
		tmp[i] = (unsigned char)c;
		i++;
	}
	return (s);
}*/
