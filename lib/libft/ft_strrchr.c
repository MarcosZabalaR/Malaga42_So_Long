/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strrchr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mzabala- <mzabala-@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/09/05 20:04:42 by mzabala-          #+#    #+#             */
/*   Updated: 2024/09/05 20:04:43 by mzabala-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strrchr(const char *s, int c)
{
	unsigned int	i;
	char			*aux;

	i = 0;
	aux = NULL;
	while (s[i] != '\0')
	{
		if (s[i] == (char)c)
			aux = (char *)s + i;
		i++;
	}
	if ((char)c == '\0')
		aux = (char *)s + i;
	return (aux);
}
