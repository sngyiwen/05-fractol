# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: ysng <marvin@42.fr>                        +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2024/04/03 13:12:40 by ysng              #+#    #+#              #
#    Updated: 2024/04/03 13:12:44 by ysng             ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME = fractol

CC = gcc
RM = rm -rf

CFLAGS = -Wall -Wextra -Werror -g
MLXFLAGS = -L ./minilibx-linux -lmlx_Linux -lX11 -lXext 
LIBFT = ./00-Libft/libft.a

SRC = init.c \
		main.c \
		math_utils.c \
		render.c \
		event.c \
		fractal_set.c \

OBJ = $(SRC:.c=.o)

all: $(NAME)

$(NAME): $(OBJ)
	$(MAKE) --no-print-directory -C ./00-Libft
	echo "\033[1m ✅ LIBFT compiled \033[0m✅"
	$(MAKE) --no-print-directory -C ./minilibx-linux
	echo "\033[1m ✅ MiniLibX compiled \033[0m✅"
	$(CC) $(CFLAGS) $(OBJ) $(LIBFT) $(MLXFLAGS) -lm -o $(NAME)
	echo "\033[1m 😎 FRACT-OL is ready 😎 \033[0m"
	echo "Please enter" 
	echo "########################################"
	echo "# \033[1m ./fractol mandelbrot \033[0m               #" 
	echo "# or                                   #"     
	echo "# \033[1m ./fractol julia <value_1> <value_2> \033[0m#"
	echo "########################################"
	echo "# \033[1m below are a list of julia set for u \033[0m#"
	echo "# \033[1m ./fractol julia -0.4 +0.6           \033[0m#"
	echo "# \033[1m ./fractol julia 0.285 +0            \033[0m#"
	echo "# \033[1m ./fractol julia 0.285 +0.01         \033[0m#"
	echo "# \033[1m ./fractol julia 0.45 +0.1428        \033[0m#"
	echo "# \033[1m ./fractol julia -0.70176 -0.3842    \033[0m#"
	echo "# \033[1m ./fractol julia -0.835 -0.2321      \033[0m#"
	echo "# \033[1m ./fractol julia -0.8 +0.156         \033[0m#"
	echo "# \033[1m ./fractol julia -0.7269 +0.1889     \033[0m#"
	echo "# \033[1m ./fractol julia 0 +0.8              \033[0m#"
	echo "# \033[1m ./fractol julia 0.35 +0.35          \033[0m#"
	echo "# \033[1m ./fractol julia 0.4 +0.4            \033[0m#"
	echo "########################################"

%.o: %.c
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	$(MAKE) clean -C ./00-Libft
	$(RM) $(OBJ)
	echo "✨ OBJ deleted ✨"

fclean: clean
	$(MAKE) fclean -C ./00-Libft
	rm -rf $(NAME)
	echo "✨ $(NAME) deleted✨"

re: fclean all

.PHONY: all, clean, fclean, re, bonus

.SILENT: