/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strtrim.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mafouche <mafouche@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/20 11:57:12 by mafouche          #+#    #+#             */
/*   Updated: 2026/10/27 15:20:21 by mafouche         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	is_here(char const *str, int c)
{
	int	i;

	i = 0;
	while (str[i])
	{
		if (str[i] == c)
			return (1);
		i++;
	}
	return (0);
}

char	*ft_strtrim(char const *s1, char const *set)
{
	char	*str;
	size_t	i;
	size_t	len;

	i = 0;
	len = ft_strlen(s1);
	while (s1[i] && is_here(set, s1[i]) == 1)
		i++;
	while (len > i && is_here(set, s1[len - 1]) == 1)
		len--;
	len -= i;
	str = malloc(sizeof(char) * (len + 1));
	if (!str)
		return (NULL);
	ft_strlcpy(str, &s1[i], len + 1);
	return (str);
}

/*int main(void)
{
	char	s1[] = "xxabcxxx";
	char	set[] = "x";
	char	*s1_copy;

	s1_copy = ft_strtrim(s1, set);
	printf("%s", s1_copy);
	free(s1_copy);
}*/
