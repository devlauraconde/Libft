/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcpy.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lmateus- <lmateus-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/20 13:13:30 by lmateus-          #+#    #+#             */
/*   Updated: 2025/11/04 12:05:37 by lmateus-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memcpy(void *dest, const void *src, size_t n)
{
	size_t					i;
	unsigned char			*d;
	const unsigned char		*s;

	if (!src && !dest)
		return (NULL);
	i = 0;
	d = (unsigned char *)dest;
	s = (const unsigned char *)src;
	while (i < n)
	{
		d[i] = s[i];
		i++;
	}
	return (dest);
}

/* int	main(void)
{
	unsigned char			d[10];
	const unsigned char		s[] = "Hello Amy";
	
	ft_memcpy(d, s, 5);
	d[5] = '\0';
	printf("%s\n", d);
	ft_memcpy(d, s + 6, 4 * sizeof(char));
	d[4] = '\0';
	printf("%s\n", d);
	return (0);
} */

// copia n bytes da src para dest. 
// A memoria nao se podem sobrepor