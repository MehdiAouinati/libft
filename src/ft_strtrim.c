/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strtrim.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: maouinat <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/14 18:24:26 by maouinat          #+#    #+#             */
/*   Updated: 2025/10/21 17:57:41 by maouinat         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/libft.h"

static int	ft_strsearch(char c, char const *set)
{
	int	i;

	i = 0;
	while (set[i])
	{
		if (c == set[i])
		{
			return (1);
		}
		i++;
	}
	return (0);
}

static char	*ft_allocation(char const *s, int size)
{
	char	*str;
	int		i;

	i = 0;
	str = malloc((size + 1) * sizeof(char));
	if (!str)
		return (NULL);
	while (i < size)
	{
		str[i] = s[i];
		i++;
	}
	str[i] = '\0';
	return (str);
}

char	*ft_strtrim(char const *s1, char const *set)
{
	int	i;
	int	start;
	int	end;
	int	size;

	i = 0;
	if (!s1 || !set)
		return (NULL);
	while (s1[i] && ft_strsearch(s1[i], set))
		i++;
	start = i;
	while (s1[i])
		i++;
	i--;
	while (i >= 0 && ft_strsearch(s1[i], set))
		i--;
	end = i;
	if (end < start)
	{
		return (ft_strdup(""));
	}
	size = end - start + 1;
	return (ft_allocation(&s1[start], size));
}
