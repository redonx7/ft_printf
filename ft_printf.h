/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rbennace <rbennace@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/16 14:29:49 by rbennace          #+#    #+#             */
/*   Updated: 2026/11/20 20:46:10 by rbennace         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H

int				ft_printf(const char *params, ...);

int				ft_putptr_base(unsigned long nbr, char *base);

int				ft_putnbr_base(int nbr, char *base);

int				ft_putunbr_base(unsigned int nbr, char *base);

unsigned long	ft_strlen(const char *str);

long			ft_putstr(char *s);

long			ft_putchar(char c);

int				is_valid(const char *params);

char			*ft_strchr(const char *str, int c);

#endif
