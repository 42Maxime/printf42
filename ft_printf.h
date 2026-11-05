/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mafouche <mafouche@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/29 14:46:19 by mafouche          #+#    #+#             */
/*   Updated: 2026/11/05 12:40:07 by mafouche         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H

# include <stdio.h>
# include <stdlib.h>
# include <unistd.h>
# include <stdarg.h>

int		ft_printf(const char *format, ...);
int		ft_print_string(char *s);
int		ft_print_percent(char c);
int		ft_print_char(int i);
int		ft_print_integer(int i, int *p);
int		ft_print_unsigned_decimal(unsigned int i, int *p);
int		ft_print_hex(unsigned int n, char *base, char c, int *p);
int		ft_print_pointer(unsigned long n, char *base, int *p, int w);
char	*ft_itoa(int n);
void	ft_putchar_fd(char c, int fd);
size_t	ft_strlen(const char *s);
int		ft_check_nil(unsigned long n, int *p);

#endif