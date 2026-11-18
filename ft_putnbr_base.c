/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr_base.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rbennace <rbennace@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/14 02:41:28 by rbennace          #+#    #+#             */
/*   Updated: 2026/11/18 20:16:16 by rbennace         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

int	ft_putunbr_base(unsigned int nbr, char *base)
{
	unsigned int	i;

	i = 0;
	while (base[i])
		i++;
	if (nbr < i)
		return ((int)write(1, &base[nbr], 1));
	return (ft_putunbr_base(nbr / i, base) + ft_putunbr_base(nbr % i, base));
}

int	ft_putptr_base(unsigned long nbr, char *base)
{
	unsigned long	i;

	i = 0;
	while (base[i])
		i++;
	if (nbr < i)
		return ((int)write(1, &base[nbr], 1));
	return (ft_putptr_base(nbr / i, base) + ft_putptr_base(nbr % i, base));
}

int	ft_putnbr_base(int nbr, char *base)
{
	if (nbr < 0)
	{
		write(1, "-", 1);
		return (1 + ft_putunbr_base(-(unsigned int)nbr, base));
	}
	return (ft_putunbr_base((unsigned int)nbr, base));
}

static int	is_valid(const char *s)
{
	if (!s)
		return (0);
	while (*s)
	{
		if (*s == '%')
		{
			if (!*++s)
				return (0);
		}
		s++;
	}
	return (1);
}

static unsigned long	ft_strlen(const char *str)
{
	unsigned long	i;

	i = 0;
	while (str[i])
		i++;
	return (i);
}
