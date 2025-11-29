/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: flauweri <flauweri@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/23 20:13:29 by flauweri          #+#    #+#             */
/*   Updated: 2025/11/24 15:28:45 by flauweri         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int	ft_recursive_nbr(unsigned int n)
{
	int	count;
	int	m;

	count = 0;
	if ((n / 10) > 0)
		count = ft_recursive_nbr(n / 10);
	m = n % 10 + '0';
	return (count += write(1, &m, 1));
}

int	ft_putnbr(int n)
{
	int	count;

	if (n < 0)
	{
		count = write(1, "-", 1);
		count += ft_recursive_nbr(n * (-1));
	}
	else
		count = ft_recursive_nbr(n);
	return (count);
}

/*int	main(void)
{
	int	n;

	n = 1232426;
	ft_putnbr(n);
	return (0);
}*/
