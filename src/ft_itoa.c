/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: maouinat <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/14 22:03:24 by maouinat          #+#    #+#             */
/*   Updated: 2025/10/21 18:24:23 by maouinat         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/libft.h"

static size_t	ft_intlen(long n)
{
	size_t	c;

	c = 0;
	if (n <= 0)
	{
		c = 1;
		n *= -1;
	}
	while (n != 0)
	{
		n /= 10;
		c++;
	}
	return (c);
}

static char	*ft_allocation(char *str, long num, size_t len, int sign)
{
	if (num == 0)
	{
		str[len] = '0';
		len--;
	}
	else
	{
		while (num > 0)
		{
			str[len] = num % 10 + '0';
			num /= 10;
			len--;
		}
	}
	if (sign)
		str[len] = '-';
	return (str);
}

char	*ft_itoa(int n)
{
	char	*str;
	long	num;
	size_t	len;
	int		sign;

	num = (long)n;
	len = ft_intlen(num);
	str = malloc((len + 1) * sizeof(char));
	if (!str)
		return (NULL);
	sign = 0;
	if (num < 0)
	{
		sign = 1;
		num *= -1;
	}
	str[len] = '\0';
	len--;
	return (ft_allocation(str, num, len, sign));
}
