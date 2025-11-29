/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr_base.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: flauweri <flauweri@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/24 09:31:52 by flauweri          #+#    #+#             */
/*   Updated: 2025/11/24 15:28:34 by flauweri         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_putnbr_base(unsigned int n)
{
	int		count;
	char	*str;

	count = 0;
	str = "0123456789abcdef";
	if ((n / 16) > 0)
		count = ft_putnbr_base(n / 16);
	return (count += write(1, &str[n % 16], 1));
}

/*int	main(void)
{
	unsigned int	n;

	n = 42;
	ft_putnbr_base(n);
	return (0);
}*/
