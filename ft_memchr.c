/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lmateus- <lmateus-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/20 13:13:22 by lmateus-          #+#    #+#             */
/*   Updated: 2025/11/04 12:18:09 by lmateus-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memchr(const void *s, int c, size_t n)
{
	size_t				i;
	const unsigned char	*str;
	unsigned char		a;

	i = 0;
	str = (const unsigned char *)s;
	a = (unsigned char)c;
	while (i < n)
	{
		if (str[i] == a)
			return ((void *)(str + i));
		i++;
	}
	return (NULL);
}

/* int	main(void)
{
	char	s[] = "Hello Amy";
	int		c = 'l';
	size_t	n = 10;

	void *result = ft_memchr(s, c, n);
	printf("%s\n", (char *)result);
	return (0);
} */

// procura um byte dentro de um bloco de mem
// e quando encontra escreve o resto da string