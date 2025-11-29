/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr_un.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: flauweri <flauweri@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/23 20:13:29 by flauweri          #+#    #+#             */
/*   Updated: 2025/11/24 15:28:39 by flauweri         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_putnbr_un(unsigned int n)
{
	int				count;
	unsigned int	m;

	count = 0;
	if ((n / 10) > 0)
		count = ft_putnbr_un(n / 10);
	m = n % 10 + '0';
	return (count += write(1, &(m), 1));
}
/*int	main(void)
{
	unsigned int	n;

	n = 4566213;
	ft_putnbr_un(n);
	return (0);
}*/
