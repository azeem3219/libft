/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcpy.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: muazeem <muazeem@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/14 20:28:58 by muazeem           #+#    #+#             */
/*   Updated: 2025/10/15 16:51:01 by muazeem          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	ft_strlcpy(char *dst, const char *src, size_t destsize)
{
	size_t	i;
	size_t	k;

	i = 0;
	if (!dst || !src)
		return (0);
	while (src[i])
		i++;
	if (destsize == 0)
		return (i);
	k = 0;
	while (src[k] && k < destsize - 1)
	{
		dst[k] = src[k];
		k++;
	}
	dst[k] = '\0';
	return (i);
}

// {
// 	int		i;
// 	size_t	src_len;
// 	size_t	dst_len;

// 	src_len = ft_strlen(src);
// 	dst_len = ft_strlen(dst);
// 	i = 0;
// 	while (src[i] != '\0' && i < destsize - 1)
// 	{
// 		dst[i] = src[i];
// 		i++;
// 	}
// 	dst[dst_len] = '\0';
// 	return (src_len + dst_len);
// }
