/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rbennace <rbennace@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/16 14:26:34 by rbennace          #+#    #+#             */
/*   Updated: 2026/11/18 20:17:56 by rbennace         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdarg.h>
#include "ft_printf.h"

static int	print_str(char *s)
{
	if (!s)
		s = "(null)";
	ft_putstr_fd(s, 1);
	return ((int)ft_strlen(s));
}

static int	print_ptr(void *p)
{
	if (!p)
	{
		ft_putstr_fd("(nil)", 1);
		return (5);
	}
	ft_putstr_fd("0x", 1);
	return (2 + ft_putptr_base((unsigned long)p, "0123456789abcdef"));
}

static int	convert(char c, va_list args)
{
	if (c == 'c')
		ft_putchar_fd((char)va_arg(args, int), 1);
	else if (c == '%')
		ft_putchar_fd('%', 1);
	else if (c == 's')
		return (print_str(va_arg(args, char *)));
	else if (c == 'p')
		return (print_ptr(va_arg(args, void *)));
	else if (c == 'd' || c == 'i')
		return (ft_putnbr_base(va_arg(args, int), "0123456789"));
	else if (c == 'u')
		return (ft_putunbr_base(va_arg(args, unsigned int), "0123456789"));
	else if (c == 'x')
		return (ft_putunbr_base(va_arg(args, unsigned int),
				"0123456789abcdef"));
	else if (c == 'X')
		return (ft_putunbr_base(va_arg(args, unsigned int),
				"0123456789ABCDEF"));
	else
		return (0);
	return (1);
}

static int	print_printf(const char *params, int count, va_list args)
{
	while (*params)
	{
		if (*params == '%' && params[1])
		{
			params++;
			count += convert(*params, args);
		}
		else if (*params != '%')
		{
			ft_putchar_fd(*params, 1);
			count++;
		}
		params++;
	}
	return (count);
}

int	ft_printf(const char *params, ...)
{
	va_list	args;
	int		count;

	if (!is_valid(params))
		return (-1);
	va_start(args, params);
	count = 0;
	count += print_printf(params, count, args);
	va_end(args);
	return (count);
}
