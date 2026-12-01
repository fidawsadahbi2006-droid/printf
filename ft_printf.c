/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fdahbi <fdahbi@student.1337.ma>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/18 10:41:10 by fdahbi            #+#    #+#             */
/*   Updated: 2026/11/27 20:16:16 by fdahbi           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int	ft_check(const char *format, va_list args)
{
	size_t	i;
	int		check;
	int		count;

	i = 0;
	count = 0;
	while (format[i])
	{
		if (format[i] == '%')
			check = ft_format(format[++i], args);
		else
			check = ft_putchar(format[i]);
		if (check == -1)
			return (-1);
		if (check > INT_MAX - count)
			return (-1);
		count += check;
		i++;
	}
	return (count);
}

int	ft_printf(const char *format, ...)
{
	int		n;
	va_list	args;

	if (format == NULL)
		return (-1);
	va_start(args, format);
	n = ft_check(format, args);
	va_end(args);
	return (n);
}

int main()
{
	int m = ft_printf("%k");
	printf("\n%d\n", m);
}