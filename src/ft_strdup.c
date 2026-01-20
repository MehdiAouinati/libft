/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strdup.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: maouinat <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/14 14:49:33 by maouinat          #+#    #+#             */
/*   Updated: 2025/10/21 21:55:21 by maouinat         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/libft.h"

char	*ft_strdup(const char *s)
{
	char	*alc;
	int		i;
	int		j;

	if (!s)
		return (NULL);
	i = 0;
	while (s[i])
		i++;
	alc = malloc((i + 1) * sizeof(char));
	if (!alc)
		return (NULL);
	j = 0;
	while (j < i)
	{
		alc[j] = s[j];
		j++;
	}
	alc[j] = '\0';
	return (alc);
}
