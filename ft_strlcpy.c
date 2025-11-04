/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcpy.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lmateus- <lmateus-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/20 13:13:59 by lmateus-          #+#    #+#             */
/*   Updated: 2025/11/04 12:03:49 by lmateus-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	ft_strlcpy(char *dst, const char *src, size_t size)
{
	size_t	i;

	i = 0;
	if (size != 0)
	{
		while ((i < (size -1)) && src[i])
		{
			dst[i] = src[i];
			i++;
		}
		dst[i] = '\0';
	}
	while (src[i])
		i++;
	return (i);
}

/* int	main(void)
{
	char		dst[0];
	const char	src[] = "Hello World";
	size_t		size = 8;

	ft_strlcpy(dst, src, size);
	printf("%s\n", dst);
	printf("%zu\n", ft_strlcpy(dst, src, size));
	return (0);
} */

// copia uma str para o dst com limite de tamanho
