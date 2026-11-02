/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mafouche <mafouche@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/29 14:46:19 by mafouche          #+#    #+#             */
/*   Updated: 2026/11/02 17:07:29 by mafouche         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_LIBFT_H
# define FT_LIBFT_H

# include <stdio.h>
# include <unistd.h>
# include <stdarg.h>
# include "libft/libft.h"

int	ft_printf(const char *, ...);
int	ft_print_string(char *s);
int	ft_print_percent(char c);
int	ft_print_char(int i);
int	ft_print_integer(int i);
int	ft_print_unsigned_decimal(unsigned int i);
int	ft_print_hex(unsigned int n, char *base, char c);
int	ft_print_pointer(unsigned long long n, char *base);

#endif