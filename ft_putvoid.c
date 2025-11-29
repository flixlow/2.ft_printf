/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putvoid.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: flauweri <flauweri@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/24 08:56:58 by flauweri          #+#    #+#             */
/*   Updated: 2025/11/25 11:29:21 by flauweri         ###   ########.fr       */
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
	return (count += write(1, &str[a % 16], 1));
}

int	ft_putvoid(void *n)
{
	unsigned long	a;
	int				count;

	a = (unsigned long)n;
	if (n == 0)
		return (write(1, "(nil)", 5));
	count = write(1, "0x", 2);
	count += ft_recursive(a);
	return (count);
}

/*int	main(void)
{
	int	x = 32;

	ft_putvoid((void*)64);
	__builtin_printf("\n%p", (void *)64);
	return (0);
}*/
