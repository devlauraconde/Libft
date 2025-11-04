/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstlast_bonus.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lmateus- <lmateus-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/26 11:28:05 by lmateus-          #+#    #+#             */
/*   Updated: 2025/11/03 17:20:45 by lmateus-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

t_list	*ft_lstlast(t_list *lst)
{
	if (!lst)
		return (NULL);
	while (lst -> next)
		lst = lst -> next;
	return (lst);
}

/* int	main(void)
{
	int		num1 = 50;
	t_list	*node1 = ft_lstnew(&num1);
	int		num2 = 40;
	t_list	*node2 = ft_lstnew(&num2);
	int		num3 = 5;
	t_list	*node3 = ft_lstnew(&num3);
	
	node1 -> next = node2;
	node2 -> next = node3;
	t_list *last_node = ft_lstlast(node1);
	printf("%d\n", *(int *)last_node -> content);
	free (node3);
	free (node2);
	free (node1);
	return (0);
} */

// encontra o ultimo no de uma linked list