/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_substr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lmateus- <lmateus-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/26 11:14:44 by lmateus-          #+#    #+#             */
/*   Updated: 2025/11/03 18:26:16 by lmateus-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_substr(char const *s, unsigned int start, size_t len)
{
	char	*sub;
	size_t	s_len;

	if (s == NULL)
		return (NULL);
	s_len = ft_strlen(s);
	if (start > s_len)
		return (ft_strdup(""));
	if (len > s_len - start)
		len = s_len - start;
	sub = (char *)malloc (sizeof(char) * (len + 1));
	if (!sub)
		return (NULL);
	ft_strlcpy(sub, &s[start], len + 1);
	return (sub);
}

/* int	main(void)
{
	char const	s[] = "Hello Amy";
	size_t		start = 3;
	size_t		len = 5;

	char *sub = ft_substr(s, start, len);
	printf("%s\n", s);
	printf("%zu\n", start);
	printf("%zu\n", len);
	printf("%s\n", sub);
	free(sub);
	return(0);
} */

// cria com o malloc uma nova string que contem
//um parte da string original s, comecando na
//posicao start e copiando o maximo dee len (caracterees);