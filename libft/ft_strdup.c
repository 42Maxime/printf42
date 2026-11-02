/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strdup.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mafouche <mafouche@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/16 12:49:03 by mafouche          #+#    #+#             */
/*   Updated: 2026/10/26 18:17:53 by mafouche         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strdup(const char *s)
{
	size_t	len;
	char	*new;

	len = ft_strlen(s);
	new = malloc(sizeof(char) * len + 1);
	if (!new)
		return (NULL);
	ft_strlcpy(new, s, len + 1);
	return (new);
}

/*int main(void)
{
	char s[] = "this is a test 124234";
	char	*dest;

	dest = ft_strdup(s);

	printf("%s", dest);
	ft_strlcpy(dest, s, 21);
	printf("%s", dest);
}*/