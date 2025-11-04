/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strjoin.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lmateus- <lmateus-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/26 11:16:03 by lmateus-          #+#    #+#             */
/*   Updated: 2025/11/03 10:59:13 by lmateus-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strjoin(char const *s1, char const *s2)
{
	char	*nstr;
	size_t	i;
	size_t	x;

	if (!s1 || !s2)
		return (NULL);
	nstr = (char *)malloc (ft_strlen(s1) + ft_strlen(s2) + 1);
	if (!nstr)
		return (NULL);
	i = 0;
	while (s1[i])
	{
		nstr[i] = s1[i];
		i++;
	}
	x = 0;
	while (s2[x])
	{
		nstr[i] = s2[x];
		i++;
		x++;
	}
	nstr[i] = '\0';
	return (nstr);
}

/* int	main(void)
{
	char const	s1[] = "Hello";
	char const	s2[] = " Amy";

	char *nstr = ft_strjoin(s1, s2);
	printf("%s\n", ft_strjoin(s1, s2));
	free(nstr);
	return (0);
} */

// Aloca memoria e retorna uma nova string, qye e o resultado juncao da s1 e s2.