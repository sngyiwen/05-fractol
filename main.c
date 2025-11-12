/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ysng <marvin@42.fr>                        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/03/25 13:19:40 by ysng              #+#    #+#             */
/*   Updated: 2024/03/25 13:19:44 by ysng             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "fractol.h"

int	main(int argc, char **argv)
{
	t_fractal	fractal;

	if ((argc == 2 && ft_strncmp(argv[1], "mandelbrot", 10) == 0) || (argc == 4
			&& ft_strncmp(argv[1], "julia", 5) == 0))
	{
		fractal.name = argv[1];
		ft_welcome();
		if (ft_strncmp(fractal.name, "julia", 5) == 0)
		{
			fractal.julia_x = atodecimal(argv[2]);
			fractal.julia_y = atodecimal(argv[3]);
		}
		fractal_init(&fractal);
		fractal_render(&fractal);
		mlx_loop(fractal.mlx_connection);
	}
	else
	{
		ft_putstr_fd("🚨 ERROR 🚨 ERROR 🚨\n", STDERR_FILENO);
		ft_printf("Please enter:");
		ft_printf("./fractol mandelbrot\n or\n");
		ft_printf("./fractol julia <value_1> <value_2>\n");
		exit(EXIT_FAILURE);
	}
}
