/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils_libft.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: soamraou <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/01 16:56:49 by soamraou          #+#    #+#             */
/*   Updated: 2026/02/10 11:30:31 by soamraou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	ft_isdigit(int c)
{
	if (c >= 48 && c <= 57)
		return (1);
	return (0);
}

long	ft_atoi(const char *s)
{
	int		i;
	long	num;
	int		neg;

	if (s == NULL)
		return (0);
	i = 0;
	while (s[i] != '\0' && (s[i] == ' ' || s[i] == '\n' || s[i] == '\t'
			|| s[i] == '\r' || s[i] == '\v' || s[i] == '\f'))
		i++;
	neg = 0;
	num = 0;
	if (s[i] == '+')
		i++;
	else if (s[i] == '-')
	{
		neg = 1;
		i++;
	}
	while (ft_isdigit(s[i]))
		num = num * 10 + (s[i++] - 48);
	if (neg == 1)
		num = -num;
	return (num);
}
