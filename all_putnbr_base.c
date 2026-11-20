/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   all_putnbr_base.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rbennace <rbennace@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/14 02:41:28 by rbennace          #+#    #+#             */
/*   Updated: 2026/11/20 20:45:59 by rbennace         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>
#include "ft_printf.h"
#include <limits.h>

int	ft_putunbr_base(unsigned int nbr, char *base)
{
	int	a;
	int	b;

	if (nbr < ft_strlen(base))
		return ((int)write(1, &base[nbr], 1));
	a = ft_putunbr_base(nbr / ft_strlen(base), base);
	b = ft_putunbr_base(nbr % ft_strlen(base), base);
	if (a < 0 || b < 0)
		return (-1);
	return (a + b);
}

int	ft_putptr_base(unsigned long nbr, char *base)
{
	int	a;
	int	b;

	if (nbr < ft_strlen(base))
		return ((int)write(1, &base[nbr], 1));
	a = ft_putptr_base(nbr / ft_strlen(base), base);
	b = ft_putptr_base(nbr % ft_strlen(base), base);
	if (a < 0 || b < 0)
		return (-1);
	return (a + b);
}

int	ft_putnbr_base(int nbr, char *base)
{
	int	ret;

	if (nbr < 0)
	{
		if (write(1, "-", 1) < 0)
			return (-1);
		ret = ft_putunbr_base(-(unsigned int)nbr, base);
		if (ret < 0)
			return (-1);
		return (1 + ret);
	}
	return (ft_putunbr_base((unsigned int)nbr, base));
}

int	is_valid(const char *s)
{
	if (!s)
		return (0);
	while (*s)
	{
		if (*s == '%')
		{
			if (!++s)
				return (0);
			if (!ft_strchr("cspdiuxX%", *s))
					return (0);
		}
		s++;
	}
	return (1);
}

char	*ft_strchr(const char *str, int c)
{
	char	ch;
	int		i;
	char	*cha;

	ch = (char)c;
	cha = (char *)str;
	i = 0;
	while (str[i])
	{
		if (str[i] == ch)
			return (&cha[i]);
		i++;
	}
	if (str[i] == ch)
		return (&cha[i]);
	return (0);
}
