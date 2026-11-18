/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rbennace <rbennace@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/16 14:29:49 by rbennace          #+#    #+#             */
/*   Updated: 2026/11/18 20:18:39 by rbennace         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H

int	ft_printf(const char *params, ...);

int	ft_putptr_base(unsigned long nbr, char *base);

int	ft_putnbr_base(int nbr, char *base);

int	ft_putunbr_base(unsigned int nbr, char *base);

#endif
