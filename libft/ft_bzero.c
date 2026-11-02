/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_bzero.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mafouche <mafouche@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/13 13:31:29 by mafouche          #+#    #+#             */
/*   Updated: 2026/10/15 17:23:59 by mafouche         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_bzero(void *s, size_t n)
{
	size_t			i;
	unsigned char	*p;

	p = (unsigned char *)s;
	i = 0;
	while (i < n)
	{
		p[i] = 0;
		i++;
	}
}

/*int main(void)
{
	char s[] = "test";
	int tab[4] = {1, 2, 3, 4};
	size_t n = 1;
	
	ft_bzero(s, n);

	size_t i = 0;
	while (i++ < 4)
		printf("%c", s[i]);
}*/
