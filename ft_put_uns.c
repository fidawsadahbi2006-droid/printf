/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_put_uns.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fdahbi <fdahbi@student.1337.ma>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/18 16:33:52 by fdahbi            #+#    #+#             */
/*   Updated: 2026/11/19 14:21:54 by fdahbi           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_put_uns(unsigned int n)
{
	int		check;
	int		count;

	count = 0;
	if (n > 9)
	{
		check = ft_put_uns((n / 10));
		if (check == -1)
			return (-1);
		count += check;
	}
	if (ft_putchar((n % 10) + '0') == -1)
		return (-1);
	count++;
	return (count);
}
