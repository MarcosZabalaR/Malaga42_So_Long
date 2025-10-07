/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_matrix_len.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mzabala- <mzabala-@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/09/05 19:55:25 by mzabala-          #+#    #+#             */
/*   Updated: 2024/09/05 19:55:26 by mzabala-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_matrix_len(char **matrix)
{
	int	count;

	count = 0;
	while (matrix[count] != NULL)
	{
		count++;
	}
	return (count);
}
/*int main()
{
	char * a = "aaaaaa";
	char * b = "bbbbbb";
	char * c = "cccccc";
	char * d = "dddddd";
	char * e = "eeeeee";
	char *matrix[6];
	matrix[0] = a;
	matrix[1] = b;
	matrix[2] = c;
	matrix[3] = d;
	matrix[4] = e;
	matrix[5] = NULL;
		
	int len = ft_matrix_len(matrix);
	printf("%d", len);
}*/