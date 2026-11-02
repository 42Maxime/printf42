/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_calloc.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mafouche <mafouche@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/16 13:09:51 by mafouche          #+#    #+#             */
/*   Updated: 2026/10/26 19:09:11 by mafouche         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_calloc(size_t nmemb, size_t size)
{
	char	*str;
	size_t	n;

	if (nmemb != 0 && size > (size_t)-1 / nmemb)
		return (NULL);
	if (nmemb <= 0 || size <= 0)
	{
		str = malloc(1);
		if (!str)
			return (NULL);
		ft_bzero(str, 1);
		return (str);
	}
	str = malloc(nmemb * size);
	if (str == NULL)
		return (NULL);
	n = nmemb * size;
	ft_bzero(str, n);
	return ((void *)str);
}

/*int main(void)
{
	char	*str = ft_calloc(5, sizeof(char));

	printf("%s", str);
	free(str);
}*/
