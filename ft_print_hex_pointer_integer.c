/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_hex_pointer_integer.c                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mafouche <mafouche@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/02 14:41:22 by mafouche          #+#    #+#             */
/*   Updated: 2026/11/02 16:58:58 by mafouche         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_print_integer(int i)
{
	char	*s;
	
	s = ft_itoa(i);
	ft_print_string(s);
	free(s);
	return (1);
}

int	ft_print_unsigned_decimal(unsigned int i)
{
	char	*s;
	
	s = ft_itoa(i);
	ft_print_string(s);
	free(s);
	return (1);
}

int	ft_print_hex(int n, char *base, char c)
{
	int		i;
	int		j;
	char	*base2;

	base2 = "0123456789ABCDEF";
	i = ft_strlen(base);
	j = ft_strlen(base2);
	if (c == 'x')
	{
		if (n > i)
			ft_print_hex(n / i, base, c);
		ft_putchar_fd(base[n % i], 1);
	}
	else if (c == 'X')
	{
		if (n > i)
			ft_print_hex(n / j, base2, c);
		ft_putchar_fd(base2[n % j], 1);
	}
	return (1);
}

int	ft_print_pointer(long long n, char *base)
{
	long long		i;

	i = ft_strlen(base);
	if (n > i)
		ft_print_pointer(n / i, base);
	ft_putchar_fd(base[n % i], 1);
	return (1);
}