/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_bzero.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lmateus- <lmateus-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/20 13:12:50 by lmateus-          #+#    #+#             */
/*   Updated: 2025/11/04 12:03:01 by lmateus-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_bzero(void *s, size_t n)
{
	size_t			i;
	unsigned char	*pointer;

	i = 0;
	pointer = (unsigned char *) s;
	while (i < n)
	{
		pointer[i] = 0;
		i++;
	}
}

/* int	main(void)
{
	char	s[10];

	ft_bzero(s, 3);
	printf("%s\n", s);
	return (0);
} */

// zera um bloco de memoria