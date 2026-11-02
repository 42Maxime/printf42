/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcmp.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mafouche <mafouche@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/26 15:31:54 by mafouche          #+#    #+#             */
/*   Updated: 2026/10/26 19:24:48 by mafouche         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_memcmp(const void *s1, const void *s2, size_t n)
{
	size_t			i;
	unsigned char	*cp_s1;
	unsigned char	*cp_s2;

	i = 0;
	cp_s1 = (unsigned char *)s1;
	cp_s2 = (unsigned char *)s2;
	while (i < n)
	{
		if (cp_s1[i] == cp_s2[i])
			i++;
		else
			return (cp_s1[i] - cp_s2[i]);
	}
	return (0);
}

/*int main(void)
{
	char	s1[] = "adwd";
	char	s1[] = "dawd";
	size_t	n = 2;
}*/