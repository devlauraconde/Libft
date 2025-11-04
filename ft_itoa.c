/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lmateus- <lmateus-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/26 11:21:53 by lmateus-          #+#    #+#             */
/*   Updated: 2025/11/04 10:44:23 by lmateus-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	ft_intlen(int n)
{
	int		i;
	long	nbr;

	i = 1;
	nbr = n;
	if (nbr < 0)
	{
		nbr *= -1;
		i++;
	}
	if (nbr < 10)
		return (i);
	else
		return (i + ft_intlen(nbr / 10));
}

static char	*ft_convert(char *s, int len, long int n)
{
	while (n > 0)
	{
		s[len] = '0' + (n % 10);
		n /= 10;
		len--;
	}
	return (s);
}

char	*ft_itoa(int n)
{
	long int	li;
	char		*s;
	int			len;

	li = n;
	len = ft_intlen(li);
	s = (char *)malloc (sizeof(char) * (len + 1));
	if (!s)
		return (NULL);
	s[len--] = '\0';
	if (n == 0)
		s[0] = '0';
	if (li < 0)
	{
		s[0] = '-';
		li *= -1;
	}
	ft_convert(s, len, li);
	return (s);
}

/* int	main(void)
{
	int	n1 = 0;
	int	n2 = -4832;
	int	n3 = 40320;

	printf("%d\n", n1);
	printf("%s\n", ft_itoa(n1));
	printf("%d\n", n2);
	printf("%s\n", ft_itoa(n2));
	printf("%d\n", n3);
	printf("%s\n", ft_itoa(n3));
	return (0);
} */
