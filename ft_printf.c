/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mafouche <mafouche@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/29 14:46:24 by mafouche          #+#    #+#             */
/*   Updated: 2026/11/02 16:59:20 by mafouche         ###   ########.fr       */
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
		i = ft_print_pointer(va_arg(*args, long long), "0123456789abcdef");
	}
	if (c == 'd' || c == 'i')
		i = ft_print_integer(va_arg(*args, int));
	if (c == 'u')
		i = ft_print_unsigned_decimal(va_arg(*args, unsigned int));
	if (c == 'x' || c == 'X')
		i = ft_print_hex(va_arg(*args, int), "0123456789abcdef", c);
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
	char	v = '9';
	int		i = 42;
	unsigned int	j = 100; 
	ft_printf("Hi my name is %s\n", s);
	ft_printf("%%\n");
	ft_printf("I have %c%c yo\n", c, v);
	ft_printf("My fav integer is %i\n", i);
	ft_printf("My fav decimal is also %d\n", i);
	ft_printf("Print unsigned decimal : %u\n", j);
	ft_printf("Hex lower {'%x'}\n", i);
	ft_printf("Hex upper {'%X'}\n", i);
	ft_printf("Pointer {'%p'}\n", s);
	ft_printf("\n\n");
	printf("Hi my name is %s\n", s);
	printf("%%\n");
	printf("I have %c%c yo\n", c, v);
	printf("My fav integer is %i\n", i);
	printf("My fav decimal is also %d\n", i);
	printf("Print unsigned decimal : %u\n", j);
	printf("Hex lower {'%x'}\n", i);
	printf("Hex upper {'%X'}\n", i);
	printf("Pointer {'%p'}\n", s);
}