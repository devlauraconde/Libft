/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstadd_front_bonus.c                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lmateus- <lmateus-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/26 11:27:08 by lmateus-          #+#    #+#             */
/*   Updated: 2025/11/03 17:17:30 by lmateus-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstadd_front(t_list **lst, t_list *new)
{
	if (lst != NULL && new != NULL)
	{
		new -> next = *lst;
		*lst = new;
	}
}

/* int	main(void)
{
	int		num = 42;
	t_list	*node = ft_lstnew(&num);
	int		num1 = 24;
	t_list	*node1 = ft_lstnew(&num1);

	ft_lstadd_front(&node, node1);
	printf("%d\n", *(int *)node -> content);
	printf("%d\n", *(int *)node -> next -> content);
	free(node);
	free(node1);
	return (0);
} */

// adiciona um novo no no inicio de uma lista ligada