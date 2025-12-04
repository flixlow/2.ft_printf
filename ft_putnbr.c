/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: flauweri <flauweri@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/23 20:13:29 by flauweri          #+#    #+#             */
/*   Updated: 2025/12/04 18:04:58 by flauweri         ###   ########.fr       */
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
	return (s_write(&count, write(1, &m, 1)));
}

int	ft_putnbr(int n)
{
	int	count;

	count = 0;
	if (n < 0)
	{
		count = write(1, "-", 1);
		s_write(&count, ft_recursive_nbr(n * (-1)));
	}
	else
		s_write(&count, ft_recursive_nbr(n));
	return (count);
}
