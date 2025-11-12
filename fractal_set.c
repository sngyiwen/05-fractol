/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   fractal_set.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ysng <marvin@42.fr>                        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/04/09 22:30:34 by ysng              #+#    #+#             */
/*   Updated: 2024/04/09 22:30:47 by ysng             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "fractol.h"

void	mandelbrot_set(t_toggle *paras)
{
	t_map	pt_x;
	t_map	pt_y;

	paras->z->x = 0.0;
	paras->z->y = 0.0;
	pt_x = (t_map){.unscaled_num = paras->x, .new_min = -2, .new_max = +2,
		.old_min = 0, .old_max = WIDTH};
	pt_y = (t_map){.unscaled_num = paras->y, .new_min = +2, .new_max = -2,
		.old_min = 0, .old_max = HEIGHT};
	paras->c->x = (map(pt_x) * paras->fractal->zoom) + paras->fractal->shift_x;
	paras->c->y = (map(pt_y) * paras->fractal->zoom) + paras->fractal->shift_y;
}

void	julia_set(t_toggle *paras)
{
	t_map	pt_x;
	t_map	pt_y;

	pt_x = (t_map){.unscaled_num = paras->x, .new_min = -2, .new_max = +2,
		.old_min = 0, .old_max = WIDTH};
	pt_y = (t_map){.unscaled_num = paras->y, .new_min = +2, .new_max = -2,
		.old_min = 0, .old_max = HEIGHT};
	paras->z->x = (map(pt_x) * paras->fractal->zoom) + paras->fractal->shift_x;
	paras->z->y = (map(pt_y) * paras->fractal->zoom) + paras->fractal->shift_y;
	paras->c->x = paras->fractal->julia_x;
	paras->c->y = paras->fractal->julia_y;
}

void	toggle(t_toggle *paras)
{
	if (ft_strncmp(paras->fractal->name, "mandelbrot", 10) == 0)
		mandelbrot_set(paras);
	else
		julia_set(paras);
}
