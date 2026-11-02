/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mafouche <mafouche@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/29 14:46:24 by mafouche          #+#    #+#             */
/*   Updated: 2026/11/02 13:34:35 by mafouche         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include <unistd.h>

int	write_temp_test(char *s)
{
	int	i;

	i = 0;
	while (s[i])
	{
		write(1, &s[i], 1);
		i++;
	}
	return (1);
}

void	parser_v2(char c)
{
	int	i;

	i = 0;
	if (c == 'c')
		i = write_temp_test("[fonction pour afficher c]");
	if (c == 's')
		i = write_temp_test("[fonction pour afficher s]");
	if (c == 'p')
		i = write_temp_test("[fonction pour afficher p]");
	if (c == 'd' || c == 'i')
		i = write_temp_test("[fonction pour afficher d]");
	if (c == 'u')
		i = write_temp_test("[fonction pour afficher u]");
	if (c == 'x' || c == 'X')
		i = write_temp_test("[fonction pour afficher x]");
	if (c == '%')
		write(1, "%", 1);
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
			parser_v2(format[i + 1]);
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
	ft_printf("dwadwdwa %s ad adwad %d dawdw a");
}