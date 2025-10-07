/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   update_game_bonus.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mzabala- <mzabala-@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/09/05 20:07:35 by mzabala-          #+#    #+#             */
/*   Updated: 2024/09/14 21:00:42 by mzabala-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "so_long_bonus.h"

void	update_game(t_map *game)
{
	update_enemy(game);
	if (game->matrix[game->player_pos.y][game->player_pos.x] == 'C')
	{
		ft_printf("Got one\n");
		update_collectables(game);
	}
	if (game->matrix[game->player_pos.y][game->player_pos.x] == 'N')
	{
		ft_printf("Got kill\n");
		mlx_close_window(game->mlx);
	}
	if (game->matrix[game->player_pos.y][game->player_pos.x] == 'E')
	{
		if (game->n_collects == 0)
		{
			ft_printf("Go to the exit\n");
			mlx_close_window(game->mlx);
		}
		else if (game->n_collects != 0)
		{
			ft_printf("Go get them all\n");
		}
	}
}

void	update_enemy(t_map *game)
{
	int	i;

	i = 0;
	while (i < game->n_enemies)
	{
		if (game->player_pos.x * PIX < game->images.enemy_left->instances[i].x)
		{
			game->images.enemy_left->instances[i].enabled = true;
			game->images.enemy_right->instances[i].enabled = false;
		}
		else
		{
			game->images.enemy_left->instances[i].enabled = false;
			game->images.enemy_right->instances[i].enabled = true;
		}
		i++;
	}
	return ;
}

void	update_collectables(t_map *game)
{
	int	i;

	i = 0;
	while (game->n_collects != 0)
	{
		if (game->player_pos.x * PIX == game->images.collect->instances[i].x
			&& game->player_pos.y * PIX == game->images.collect->instances[i].y)
		{
			game->images.collect->instances[i].enabled = false;
			game->matrix[game->player_pos.y][game->player_pos.x] = '0';
			game->n_collects--;
			if (game->n_collects == 0)
			{
				ft_printf("Go to the exit\n");
				game->images.exit_opened->enabled = true;
				game->images.exit_closed->enabled = false;
			}
			return ;
		}
		i++;
	}
}
