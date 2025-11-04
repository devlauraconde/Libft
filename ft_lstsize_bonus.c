/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstsize_bonus.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lmateus- <lmateus-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/26 11:27:36 by lmateus-          #+#    #+#             */
/*   Updated: 2025/11/04 11:55:52 by lmateus-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_lstsize(t_list *lst)
{
	int		count;
	t_list	*tmp;

	if (!lst)
		return (0);
	count = 0;
	tmp = lst;
	while (tmp)
	{
		count++;
		tmp = tmp -> next;
	}
	return (count);
}

/* int	main(void)
{
	int		num1 = 10;
	t_list	*node1 = ft_lstnew(&num1);
	int		num2 = 10;
	t_list	*node2 = ft_lstnew(&num2);
	int		num3 = 10;
	t_list	*node3 = ft_lstnew(&num3);
	
	node1 -> next = node2;
	node2 -> next = node3;
	int	size = ft_lstsize(node1);
	printf("%d\n", size);
	free (node1);
	free (node2);
	free (node3);
	return (0);
} */

//Conta quantos nós existem numa lista ligada