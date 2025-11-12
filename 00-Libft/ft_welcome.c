/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_welcome.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ysng <marvin@42.fr>                        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/03/04 13:16:49 by ysng              #+#    #+#             */
/*   Updated: 2024/03/04 17:29:42 by ysng             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_welcome(void)
{
	ft_name();
	ft_printf("█████╗█████╗█████╗█████╗█████╗█████╗█████╗█████╗█████╗\n");
	ft_printf("╚════╝╚════╝╚════╝╚════╝╚════╝╚════╝╚════╝╚════╝╚════╝\n");
	ft_printf("█████ Hello and this is my fract-ol project 👋  █████ \n");
	ft_printf("█████ To zoom out: scroll mouse wheel up        █████\n");
	ft_printf("█████ To zoom in: scroll mouse wheel down       █████\n");
	ft_printf("█████ To increase interation: press the + key   █████\n");
	ft_printf("█████ To increase interation: press the - key   █████\n");
	ft_printf("█████ To move  canvas:use arrow keys ⬆️ ⬇️ ⬅️ ➡️    █████\n");
	ft_printf("█████ To quit: press ESC, click x on window,    █████\n");
	ft_printf("█████          or press ctrl + c     		█████\n");
	ft_printf("█████╗█████╗█████╗█████╗█████╗█████╗█████╗█████╗█████╗\n");
	ft_printf("╚════╝╚════╝╚════╝╚════╝╚════╝╚════╝╚════╝╚════╝╚════╝\n");
	ft_printf("To run Julia set:\n");
	ft_printf("./fractol julia <value 1> <value 2>\n");
	ft_printf("for eg: ./fractol julia -0.70176 -0.3842\n");
}
