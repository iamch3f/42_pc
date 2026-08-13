/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcpy.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abdkaya@student.42istanbul.com.tr          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/09 07:07:56 by abdkaya           #+#    #+#             */
/*   Updated: 2026/08/10 20:52:01 by abdkaya          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memcpy(void *dest, const void *src, size_t n)
{
	unsigned char		*dst;
	const unsigned char	*new_src;
	size_t				i;

	i = 0;
	dst = dest;
	new_src = src;
	while (i < n)
	{
		dst[i] = new_src[i];
		i++;
	}
	return (dest);
}
