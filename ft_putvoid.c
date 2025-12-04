/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putvoid.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: flauweri <flauweri@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/24 08:56:58 by flauweri          #+#    #+#             */
/*   Updated: 2025/12/04 17:58:44 by flauweri         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_recursive(unsigned long a)
{
	char	*str;
	int		count;

	str = "0123456789abcdef";
	count = 0;
	if ((a / 16) > 0)
		count = ft_recursive(a / 16);
	return (s_write(&count, write(1, &str[a % 16], 1)));
}

int	ft_putvoid(void *n)
{
	unsigned long	a;
	int				count;

	count = 0;
	a = (unsigned long)n;
	if (n == 0)
		return (s_write(&count, write(1, "(nil)", 5)));
	s_write(&count, write(1, "0x", 2));
	s_write(&count, ft_recursive(a));
	return (count);
}
