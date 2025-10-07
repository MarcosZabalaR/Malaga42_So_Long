/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   map_to_matrix_bonus.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mzabala- <mzabala-@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/09/05 20:07:02 by mzabala-          #+#    #+#             */
/*   Updated: 2024/09/05 20:07:03 by mzabala-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "so_long_bonus.h"

void	ft_print_matrix(char **matrix)
{
	while (*matrix)
	{
		ft_printf("%s\n", *matrix);
		matrix++;
	}
}

int	map_to_matrix(char *map_name, t_map *game)
{
	int	lines_num;
	int	fd;
	int	i;

	lines_num = count_map_lines(map_name);
	if (lines_num == 0)
		manage_prog_error(game, ERROR_EMPTY_FILE);
	if (lines_num > 9)
		manage_prog_error(game, ERROR_SIZE);
	game->map_dim.y = lines_num;
	fd = open(map_name, O_RDONLY);
	if (fd < 0)
		manage_prog_error(game, ERROR_FD);
	game->matrix = (char **)malloc(sizeof(char *) * (lines_num + 1));
	if (game->matrix == NULL)
		manage_prog_error(game, ERROR_MALLOC);
	i = 0;
	while (i < lines_num)
	{
		game->matrix[i] = get_next_line(fd);
		i++;
	}
	game->matrix[i] = NULL;
	close(fd);
	return (0);
}
