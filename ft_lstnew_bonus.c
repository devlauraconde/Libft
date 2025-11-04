/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstnew_bonus.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lmateus- <lmateus-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/26 11:26:28 by lmateus-          #+#    #+#             */
/*   Updated: 2025/11/04 12:10:02 by lmateus-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

t_list	*ft_lstnew(void *content)
{
	t_list	*node;

	node = (t_list *)malloc(sizeof(t_list));
	if (!node)
		return (NULL);
	node->content = content;
	node->next = NULL;
	return (node);
}

/* int	main(void)
{
	int	num = 42;
	t_list	*node = ft_lstnew(&num);

	printf("%d\n", *(int *)node -> content);
	free (node);
	return (0);
} */

// aloca memoria e devolve um no. O membro 'content'
// e inicializado com o parametro fornecido 'content'.
// A variavel next e inicializada com NULL
