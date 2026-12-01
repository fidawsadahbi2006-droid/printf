/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_format.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fdahbi <fdahbi@student.1337.ma>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/18 10:44:51 by fdahbi            #+#    #+#             */
/*   Updated: 2026/11/27 20:18:05 by fdahbi           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_format(char s, va_list args)
{
	char	str[3];

	if (s == 'c')
		return (ft_putchar(va_arg(args, int)));
	if (s == 'd' || s == 'i')
		return (ft_putnbr(va_arg(args, int)));
	if (s == 's')
		return (ft_putstr(va_arg(args, char *)));
	if (s == 'u')
		return (ft_put_uns(va_arg(args, unsigned int)));
	if (s == 'p')
		return (ft_put_ptr(va_arg(args, void *)));
	if (s == 'x')
		return (ft_puthex(va_arg(args, unsigned int), 0));
	if (s == 'X')
		return (ft_puthex(va_arg(args, unsigned int), 1));
	if (s == '%')
		return (ft_putchar('%'));
	if (s == '\0')
		return (-1);
	str[0] = '%';
	str[1] = s;
	return (write(1, &str, 2));
}
