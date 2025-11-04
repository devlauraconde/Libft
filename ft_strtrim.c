/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strtrim.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lmateus- <lmateus-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/26 11:20:54 by lmateus-          #+#    #+#             */
/*   Updated: 2025/11/03 18:25:54 by lmateus-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strtrim(char const *s1, char const *set)
{
	char	*trim;
	size_t	start;
	size_t	end;
	size_t	len;
	size_t	i;

	if (!s1 || !set)
		return (NULL);
	end = ft_strlen(s1);
	start = 0;
	while (s1[start] && ft_strchr(set, s1[start]))
		start++;
	while (end > start && ft_strchr(set, s1[end -1]))
		end--;
	len = end - start;
	trim = (char *)malloc (sizeof(char) * (len + 1));
	if (trim == NULL)
		return (NULL);
	i = -1;
	while (++i < len)
		trim[i] = s1[start + i];
	trim[i] = '\0';
	return (trim);
}

/* int	main(void)
{
	char	s1[] = "	Hello AmyH	";
	char	set[] = "	H";

	char	*trim = ft_strtrim(s1, set);
	printf("%s\n", ft_strtrim(s1, set));
	free(trim);
	return (0);
} */

// Aloca memoria e retorna uma copia de 's1'
//com os caracteres de 'set' removidos do inicio e do fim.