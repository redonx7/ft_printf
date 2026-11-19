/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_put.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rbennace <rbennace@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/18 20:24:15 by rbennace          #+#    #+#             */
/*   Updated: 2026/11/18 20:41:47 by rbennace         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"
#include <unistd.h>

long	ft_putchar(char c)
{
	return (write(1, &c, 1));
}

long	ft_putstr(char *s)
{
	return (write(1, s, ft_strlen(s)));
}
