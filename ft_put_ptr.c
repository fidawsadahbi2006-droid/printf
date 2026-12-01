/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_put_ptr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fdahbi <fdahbi@student.1337.ma>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/18 17:53:03 by fdahbi            #+#    #+#             */
/*   Updated: 2026/11/19 14:12:42 by fdahbi           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_put_ptr(void *p)
{
	unsigned long	i;
	int				n;
	int				count;

	i = (unsigned long)p;
	if (p == NULL)
		return (ft_putstr("(nil)"));
	n = ft_putstr("0x");
	if (n == -1)
		return (-1);
	count = ft_puthex(i, 0);
	if (count == -1)
		return (-1);
	return (count + n);
}
