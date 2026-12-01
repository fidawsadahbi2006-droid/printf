/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_puthex.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fdahbi <fdahbi@student.1337.ma>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/18 17:04:45 by fdahbi            #+#    #+#             */
/*   Updated: 2026/11/19 14:54:22 by fdahbi           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_puthex(unsigned long n, int up)
{
	int		i;
	int		count;
	int		check;
	char	*base;

	count = 0;
	if (up == 0)
		base = "0123456789abcdef";
	else
		base = "0123456789ABCDEF";
	if (n >= 16)
	{
		check = ft_puthex(n / 16, up);
		if (check == -1)
			return (-1);
		count += check;
	}
	i = n % 16;
	check = ft_putchar(base[i]);
	if (check == -1)
		return (-1);
	count += check;
	return (count);
}
