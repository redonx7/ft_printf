/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rbennace <rbennace@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/16 14:26:34 by rbennace          #+#    #+#             */
/*   Updated: 2026/11/23 18:36:25 by rbennace         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdarg.h>
#include "ft_printfutils.h"

unsigned long	ft_strlen(const char *str)
{
	unsigned long	i;

	i = 0;
	if (!str)
		return (0);
	while (str[i])
		i++;
	return (i);
}

static int	print_str(char *s)
{
	if (!s)
		s = "(null)";
	return (ft_putstr(s));
}

static int	print_ptr(void *p)
{
	int	a;
	int	b;

	if (!p)
		return (ft_putstr("(nil)"));
	a = ft_putstr("0x");
	b = ft_putptr_base((unsigned long)p, "0123456789abcdef");
	if (a < 0 || b < 0)
		return (-1);
	return (a + b);
}

static int	convert(char c, va_list *args)
{
	if (c == 'c')
		return (ft_putchar((char)va_arg(*args, int)));
	else if (c == '%')
		return (ft_putchar('%'));
	else if (c == 's')
		return (print_str(va_arg(*args, char *)));
	else if (c == 'p')
		return (print_ptr(va_arg(*args, void *)));
	else if (c == 'd' || c == 'i')
		return (ft_putnbr_base(va_arg(*args, int), "0123456789"));
	else if (c == 'u')
		return (ft_putunbr_base(va_arg(*args, unsigned int), "0123456789"));
	else if (c == 'x')
		return (ft_putunbr_base(va_arg(*args, unsigned int),
				"0123456789abcdef"));
	else if (c == 'X')
		return (ft_putunbr_base(va_arg(*args, unsigned int),
				"0123456789ABCDEF"));
	return (0);
}

int	ft_printf(const char *params, ...)
{
	va_list	args;
	int		count;
	int		ret;

	if (!is_valid(params))
		return (-1);
	va_start(args, params);
	count = 0;
	while (*params)
	{
		if (*params == '%')
			ret = convert(*++params, &args);
		else
			ret = ft_putchar(*params);
		if (ret < 0)
		{
			va_end(args);
			return (-1);
		}
		count += ret;
		params++;
	}
	va_end(args);
	return (count);
}
