/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lmateus- <lmateus-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/20 13:13:48 by lmateus-          #+#    #+#             */
/*   Updated: 2025/11/04 12:05:10 by lmateus-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	ft_strlcat(char *dst, const char *src, size_t size)
{
	size_t	i_src;
	size_t	x_dst;
	size_t	len_src;
	size_t	len_dst;

	len_src = ft_strlen(src);
	len_dst = ft_strlen(dst);
	i_src = 0;
	x_dst = len_dst;
	if (size == 0 || size <= len_dst)
		return (len_src + size);
	while (src[i_src] && (i_src < (size - len_dst - 1)))
	{
		dst[x_dst] = src[i_src];
		x_dst++;
		i_src++;
	}
	dst[x_dst] = '\0';
	return (len_src + len_dst);
}

/* int	main(void)
{
	char	src[] = " Amy";
	char	dst[30] = "Hello";
	size_t	size = 13;

	printf("%zu\n", ft_strlcat(dst, src, size));
	printf("%s\n", dst);
	return (0);
} */

// junta a src ao fim de dst sem ultrapassar 
//o tamanho de size