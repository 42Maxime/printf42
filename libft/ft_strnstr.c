/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strnstr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mafouche <mafouche@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/14 14:58:39 by mafouche          #+#    #+#             */
/*   Updated: 2026/10/26 16:05:04 by mafouche         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strnstr(const char *big, const char *little, size_t len)
{
	size_t	i;
	size_t	j;
	size_t	x;

	i = 0;
	if (!little || !big || !little[0])
		return ((char *)big);
	while (i < len && big[i])
	{
		j = 0;
		x = i;
		while (x < len && little[j] && big[x] == little[j])
		{
			x++;
			j++;
		}
		if (little[j] == '\0')
			return ((char *)&big[i]);
		i++;
	}
	return (NULL);
}

/*int main(void)
{
	char big[] = "ab\0cd";
	char little[] = "cd";
	size_t len = 8;

	printf("%s", ft_strnstr(big, little, len));
}*/
