/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstadd_back_bonus.c                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lmateus- <lmateus-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/26 11:28:38 by lmateus-          #+#    #+#             */
/*   Updated: 2025/11/03 17:24:04 by lmateus-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstadd_back(t_list **lst, t_list *new)
{
	t_list	*tmp;

	if (!lst || !new)
		return ;
	if (!*lst)
		*lst = new;
	else
	{
		tmp = *lst;
		while (tmp -> next)
			tmp = tmp -> next;
		tmp -> next = new;
	}
}

/* int	main(void)
{
	int		num1 = 42;
	t_list	*node1 = ft_lstnew(&num1);
	int		num2 = 8;
	t_list	*node2 = ft_lstnew(&num2);

	ft_lstadd_back(&node1, node2);
	printf ("%d\n", *(int *)node1 -> content);
	printf ("%d\n", *(int *)node1 -> next -> content);
	free (node1);
	free (node2);
	return (0);
} */

//adiciona um novo nó no início da lista