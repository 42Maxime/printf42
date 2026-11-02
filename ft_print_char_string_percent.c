/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_char_string_percent.c                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mafouche <mafouche@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/02 13:54:19 by mafouche          #+#    #+#             */
/*   Updated: 2026/11/02 14:25:28 by mafouche         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_print_string(char *s)
{
	int	i;

	i = 0;
	while(s[i])
	{
		write(1, &s[i], 1);
		i++;
	}
	return (1);
}

int	ft_print_char(int i)
{
	char	c;
	
	c = (unsigned char)i;
	write(1, &c, 1);
	return (1);
}

int	ft_print_percent(char c)
{
	write(1, &c, 1);
	return (1);
}