/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   fractol.h                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ysng <marvin@42.fr>                        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/03/25 13:20:11 by ysng              #+#    #+#             */
/*   Updated: 2024/04/09 22:39:15 by ysng             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FRACTOL_H
# define FRACTOL_H

# include "00-Libft/libft.h"
# include "minilibx-linux/mlx.h"
# include <X11/X.h>
# include <X11/keysym.h>
# include <math.h>
# include <stdio.h>
# include <stdlib.h>
# include <unistd.h>

# define WIDTH 800
# define HEIGHT 800

# define BLACK 0x000000
# define WHITE 0xFFFFFF
# define RED 0xFF0000
# define GREEN 0x00FF00
# define BLUE 0x0000FF

// Psychedelic Colors(y * img->linelen) +
# define HOT_PINK 0xFF69B4
# define ELECTRIC_BLUE 0x7DF9FF
# define PSYCHEDELIC_PURPLE 0xDF00F
# define NEON_GREEN 0x39FF14
# define SUNSET_ORANGE 0xFD5E53
# define LEMON_YELLOW 0xFFF44F
# define VIVID_CYAN 0x00FEFC
# define BRIGHT_PURPLE 0xBE29EC
# define FLUORESCENT_PINK 0xFE59C2
# define SKY_BLUE 0x87CEEB
# define LIME_GREEN 0x32CD32
# define FLAMINGO_PINK 0xFC8EAC

// Pastel Colors
# define PASTEL_PINK 0xFFD1DC
# define PASTEL_GREEN 0x77DD77
# define PASTEL_BLUE 0xAEC6CF
# define LAVENDER 0xE6E6FA

// complex value
typedef struct s_complex
{
	double		x;
	double		y;
}				t_complex;

typedef struct s_image
{
	void		*img_ptr;
	char		*pixels_ptr;
	int			bits_per_pixel;
	int			endian;
	int			linelen;
}				t_image;

typedef struct s_fractal
{
	char		*name;
	void		*mlx_connection;
	void		*mlx_window;
	t_image		img;
	double		escaped_value;
	int			iteration_definition;
	double		shift_x;
	double		shift_y;
	double		zoom;
	double		julia_x;
	double		julia_y;
}				t_fractal;

typedef struct s_toggle
{
	t_fractal	*fractal;
	t_complex	*z;
	t_complex	*c;
	int			x;
	int			y;
}				t_toggle;

typedef struct s_map
{
	double		unscaled_num;
	double		new_min;
	double		new_max;
	double		old_min;
	double		old_max;
}				t_map;

// init
void			fractal_init(t_fractal *fractal);

// render
void			fractal_render(t_fractal *fractal);

// Math linear interpolation
double			map(t_map points);
t_complex		sum_complex(t_complex z1, t_complex z2);
t_complex		square_complex(t_complex z);
void			toggle(t_toggle *paras);

int				key_handler(int keysym, t_fractal *fractal);
int				close_handler(t_fractal *fractal);
int				mouse_handler(int button, int x, int y, t_fractal *fractal);

#endif
