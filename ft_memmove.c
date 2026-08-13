/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memmove.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abdkaya@student.42istanbul.com.tr          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/10 20:51:03 by abdkaya           #+#    #+#             */
/*   Updated: 2026/08/10 21:48:11 by abdkaya          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memmove(void *dest, const void *src, size_t n)
{
	unsigned char		*temp_dest;
	const unsigned char	*temp_src;
	size_t				i;

	temp_dest = dest;
	temp_src = src;
	i = n;
	if (temp_dest < temp_src)
		ft_memcpy(dest, src, n);
	else
	{
		while (i > 0)
		{
			i--;
			temp_dest[i] = temp_src[i];
		}
	}
	return (dest);
}
