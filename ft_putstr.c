/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putstr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fdahbi <fdahbi@student.1337.ma>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/18 11:18:09 by fdahbi            #+#    #+#             */
/*   Updated: 2026/11/27 13:04:33 by fdahbi           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_putstr(char *str)
{
	int	i;
	int	check;

	i = 0;
	if (!str)
		str = "(null)";
	while (str[i])
	{
		if (i == INT_MAX)
			return (-1);
		check = ft_putchar(str[i]);
		if (check == -1)
			return (-1);
		i++;
	}
	return (i);
}
