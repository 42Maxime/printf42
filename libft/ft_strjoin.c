/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strjoin.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mafouche <mafouche@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/20 11:07:47 by mafouche          #+#    #+#             */
/*   Updated: 2026/10/22 14:13:39 by mafouche         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strjoin(char const *s1, char const *s2)
{
	char	*str;
	size_t	i;
	size_t	x;

	i = 0;
	x = 0;
	i = ft_strlen(s1);
	x = ft_strlen(s2);
	str = malloc(sizeof(char) * (i + x) + 1);
	if (!str)
		return (NULL);
	ft_memcpy(str, s1, i);
	ft_memcpy(&str[i], s2, x);
	str[i + x] = '\0';
	return (str);
}

/*int main(void)
{
	char	s1[] = "test";
	char	s2[] = "copy";

	printf("%s", ft_strjoin(s1, s2));
}*/