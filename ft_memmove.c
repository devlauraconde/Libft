/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memmove.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lmateus- <lmateus-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/20 13:13:35 by lmateus-          #+#    #+#             */
/*   Updated: 2025/11/04 12:03:27 by lmateus-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memmove(void *dest, const void *src, size_t n)
{
	unsigned char		*d;
	const unsigned char	*s;
	size_t				i;

	if (!dest && !src)
		return (NULL);
	d = (unsigned char *)dest;
	s = (const unsigned char *)src;
	i = 0;
	if (d > s)
	{
		while (n--)
			d[n] = s[n];
	}
	else
	{
		while (i < n)
		{
			d[i] = s[i];
			i++;
		}
	}
	return (dest);
}

/* int	main(void)
{
	unsigned char			d[20] = "John Mayer";
	const unsigned char		s[] = "Hello Amy";
	
	ft_memmove(d, s, 5);
	d[10] = '\0';
	printf("%s\n", d);
	ft_memmove(d, s, 8);
	d[10] = '\0';
	printf("%s\n", d);
	return (0);
} */

// lida com overlapping memory