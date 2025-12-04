/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   s_write.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: flauweri <flauweri@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/04 18:05:26 by flauweri          #+#    #+#             */
/*   Updated: 2025/12/04 18:05:52 by flauweri         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	s_write(int *count, int re)
{
	if (*count == (-1) || re == (-1))
		return (*count);
	else
		*count += re;
	return (*count);
}
