/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_calloc.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lmateus- <lmateus-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/26 10:19:46 by lmateus-          #+#    #+#             */
/*   Updated: 2025/11/04 11:46:34 by lmateus-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_calloc(size_t nmemb, size_t size)
{
	void	*space;

	if (nmemb == 0 || size == 0)
		return (malloc(1));
	if (nmemb > SIZE_MAX / size)
		return (NULL);
	space = (void *)malloc (nmemb * size);
	if (!space)
		return (NULL);
	ft_memset(space, 0, (nmemb * size));
	return (space);
}

/* int	main(void)
{
	size_t	nmemb = 20;
	size_t	size = sizeof(char);
	char	*space = (char *)ft_calloc(nmemb, size);

	strncpy(space, "Hello, World!", nmemb - 1);
	space[nmemb - 1] = '\0';
	printf("%s\n", space);
	free(space);
	return(0);
} */

// aloca memoria suficiente para armazenar um 
//nmemb de size e inicializa toda essa memoria com zeros