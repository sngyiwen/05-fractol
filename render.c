/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   render.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ysng <marvin@42.fr>                        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/03/26 16:41:37 by ysng              #+#    #+#             */
/*   Updated: 2024/03/26 16:41:40 by ysng             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "fractol.h"

static t_map	init_escape_pts(int iteration, t_fractal *fractal)
{
	return ((t_map){.unscaled_num = iteration, .new_min = BLACK,
		.new_max = WHITE, .old_min = 0,
		.old_max = fractal->iteration_definition});
}

static void	mypixelput(int x, int y, t_image *img, int color)
{
	int	offset;

	offset = (y * img->linelen) + (x * (img->bits_per_pixel / 8));
	*(unsigned int *)(img->pixels_ptr + offset) = color;
}

static void	handle_pixel(int x, int y, t_fractal *fractal)
{
	t_complex	z;
	t_complex	c;
	int			i;
	t_toggle	params;

	params.fractal = fractal;
	params.z = &z;
	params.c = &c;
	params.x = x;
	params.y = y;
	i = 0;
	toggle(&params);
	while (i < fractal->iteration_definition)
	{
		z = sum_complex(square_complex(z), c);
		if ((z.x * z.x) + (z.y * z.y) > fractal->escaped_value)
		{
			mypixelput(x, y, &fractal->img, map(init_escape_pts(i, fractal)));
			return ;
		}
		++i;
	}
	mypixelput(x, y, &fractal->img, ELECTRIC_BLUE);
}

void	fractal_render(t_fractal *fractal)
{
	int	x;
	int	y;

	y = -1;
	while (++y < HEIGHT)
	{
		x = -1;
		while (++x < WIDTH)
		{
			handle_pixel(x, y, fractal);
		}
	}
	mlx_put_image_to_window(fractal->mlx_connection, fractal->mlx_window,
		fractal->img.img_ptr, 0, 0);
}
