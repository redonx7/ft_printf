/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rbennace <rbennace@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/16 14:26:34 by rbennace          #+#    #+#             */
/*   Updated: 2026/11/18 23:05:15 by rbennace         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdarg.h>
#include "ft_printf.h"

static int	print_str(char *s)
{
	if (!s)
		s = "(null)";
	return (ft_putstr(s));
}

static int	print_ptr(void *p)
{
	if (!p)
		return (ft_putstr("(nil)"));
	return (ft_putstr("0x") +
			ft_putptr_base((unsigned long)p, "0123456789abcdef"));
}

static int	convert(char c, va_list args)
{
	if (c == 'c')
		return (ft_putchar((char)va_arg(args, int)));
	else if (c == '%')
		return (ft_putchar('%'));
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
	return (0);
}

static int	print_printf(const char *params, int count, va_list args)
{
	while (*params)
	{
		if (count < 0)
		{
			va_end(args);
			return (-1);
		}
		if (*params == '%' && params[1])
		{
			params++;
			count += convert(*params, args);
		}
		else if (*params != '%')
		{
			ft_putchar(*params);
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
	if (count < 0)
	{
		va_end(args);
		return (-1);
	}
	va_end(args);
	return (count);
}
