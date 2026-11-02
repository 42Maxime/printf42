/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mafouche <mafouche@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/29 14:46:24 by mafouche          #+#    #+#             */
/*   Updated: 2026/11/02 17:07:55 by mafouche         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

void	parser_v2(char c, va_list *args)
{
	int	i;

	i = 0;
	if (c == 'c')
		i = ft_print_char(va_arg(*args, int));
	if (c == 's')
		i = ft_print_string(va_arg(*args, char *));
	if (c == 'p')
	{
		write(1, "0x", 2);
		i = ft_print_pointer(va_arg(*args, unsigned long long), "0123456789abcdef");
	}
	if (c == 'd' || c == 'i')
		i = ft_print_integer(va_arg(*args, int));
	if (c == 'u')
		i = ft_print_unsigned_decimal(va_arg(*args, unsigned int));
	if (c == 'x' || c == 'X')
		i = ft_print_hex(va_arg(*args, unsigned int), "0123456789abcdef", c);
	if (c == '%')
		i = ft_print_percent('%');
	else if (i <= 0)
	{
		write(1, "%", 1);
	}
}

int	ft_printf(const char *format, ...)
{
	unsigned int	i;
	va_list 		args;

	va_start(args, format);
	i = 0;
	while (format[i])
	{
		if (format[i] == '%')
		{
			parser_v2(format[i + 1], &args);
			i++;
		}
		else
			write(1, &format[i], 1);
		i++;
	}
	va_end(args);
	return (0);
}

int	main()
{
	char	s[] = "Maxime F";
	char	c = '1';
	int		i = -42;
	unsigned int	j = 100; 
	ft_printf("{'%s'}\n", s);
	ft_printf("{'%%'}\n");
	ft_printf("{'%c'}\n", c);
	ft_printf("{'%i'}\n", i);
	ft_printf("{'%d'}\n", i);
	ft_printf("{'%u'}\n", j);
	ft_printf("{'%x'}\n", i);
	ft_printf("{'%X'}\n", i);
	ft_printf("{'%p'}\n", s);
	ft_printf("\n\n");
	printf("{'%s'}\n", s);
	printf("{'%%'}\n");
	printf("{'%c'}\n", c);
	printf("{'%i'}\n", i);
	printf("{'%d'}\n", i);
	printf("{'%u'}\n", j);
	printf("{'%x'}\n", i);
	printf("{'%X'}\n", i);
	printf("{'%p'}\n", s);
}