/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstclear_bonus.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lmateus- <lmateus-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/26 11:29:51 by lmateus-          #+#    #+#             */
/*   Updated: 2025/11/03 17:36:24 by lmateus-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstclear(t_list **lst, void (*del)(void *))
{
	t_list	*next;
	t_list	*current;

	if (!lst || !del)
		return ;
	current = *lst;
	while (current)
	{
		next = current -> next;
		del(current -> content);
		free(current);
		current = next;
	}
	*lst = NULL;
}

/* void del_content(void *content)
{
    free(content);
} */
/* int  main(void)
{
    t_list *head = ft_lstnew(malloc(10));
    ft_lstclear(&head, del_content);
    printf("%p\n", (void *)head);
} */

//Apaga e liberta todos os nós de uma lista ligada