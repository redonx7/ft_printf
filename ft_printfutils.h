/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printfutils.h                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rbennace <rbennace@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/20 22:27:20 by rbennace          #+#    #+#             */
/*   Updated: 2026/11/20 22:28:26 by rbennace         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTFUTILS_H
# define FT_PRINTFUTILS_H

int				ft_putptr_base(unsigned long nbr, char *base);

int				ft_putnbr_base(int nbr, char *base);

int				ft_putunbr_base(unsigned int nbr, char *base);

unsigned long	ft_strlen(const char *str);

long			ft_putstr(char *s);

long			ft_putchar(char c);

int				is_valid(const char *params);

#endif
