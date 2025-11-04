/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memset.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lmateus- <lmateus-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/20 13:13:39 by lmateus-          #+#    #+#             */
/*   Updated: 2025/11/04 12:05:52 by lmateus-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memset(void *s, int c, size_t n)
{
	size_t			i;
	unsigned char	*pointer;

	i = 0;
	pointer = (unsigned char *) s;
	while (i < n)
	{
		pointer[i] = (unsigned char)c;
		i++;
	}
	return (s);
}

/* int	main(void)
{
	char	str[10];

	ft_memset(str, 'a', 5);
	printf("%s\n", str);
	return (0);
} */

//preenche um bloco de memoria com um 
//determinado do valor