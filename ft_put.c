/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_put.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rbennace <rbennace@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/18 20:24:15 by rbennace          #+#    #+#             */
/*   Updated: 2026/11/23 18:45:15 by rbennace         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printfutils.h"
#include <unistd.h>

long	ft_putchar(char c)
{
	return (write(1, &c, 1));
}

long	ft_putstr(char *s)
{
	unsigned long	len;
	unsigned long	i;
	long			ret;

	len = ft_strlen(s);
	i = 0;
	while (i < len)
	{
		ret = write(1, s + i, len - i);
		if (ret <= 0)
			return (-1);
		i += ret;
	}
	return (i);
}
