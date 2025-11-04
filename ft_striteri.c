/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_striteri.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lmateus- <lmateus-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/26 11:23:06 by lmateus-          #+#    #+#             */
/*   Updated: 2025/11/03 18:30:31 by lmateus-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_striteri(char *s, void (*f)(unsigned int, char*))
{
	unsigned int	i;

	if (!s || !f)
		return ;
	i = 0;
	while (s[i])
	{
		f(i, &s[i]);
		i++;
	}
}

/* void	f(unsigned int i, char *c)
{
	if (i % 2 == 0)
		*c = ft_toupper(*c);
	else
		*c = ft_tolower(*c);
}

int	main(void)
{
	char	s[] = "Hello Amy";

	ft_striteri(s, f);
	printf("%s\n", s);
	return (0);
} */

//Aplica a função f a cada caractere da string passada 
//como argumento, passando o índice desse caractere como 
//primeiro argumento. Cada caractere é passado por endereço 
//para a função f, de modo que pode ser modificado, se necessário.
