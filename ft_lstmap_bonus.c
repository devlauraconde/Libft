/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstmap_bonus.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lmateus- <lmateus-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/26 11:30:49 by lmateus-          #+#    #+#             */
/*   Updated: 2025/11/04 11:24:04 by lmateus-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

t_list	*ft_lstmap(t_list *lst, void *(*f)(void *), void (*del)(void *))
{
	t_list	*n_lst;
	t_list	*n_node;

	if (!lst || !f || !del)
		return (NULL);
	n_lst = NULL;
	n_node = NULL;
	while (lst)
	{
		n_node = ft_lstnew(f(lst -> content));
		if (!n_node)
		{
			ft_lstclear(&n_lst, del);
			return (NULL);
		}
		ft_lstadd_back(&n_lst, n_node);
		lst = lst -> next;
	}
	return (n_lst);
}

/*
void *ft_f(void *content)
{
    int *n = malloc(sizeof(int));
    *n = *(int *)content + 1;
    return n;
}
void del_int(void *content)
{
    free(content);
}
int main(void)
{
    int x = 5;
    t_list *lst = ft_lstnew(&x);
    t_list *new = ft_lstmap(lst, ft_f, del_int);
    printf("%d\n",*(int *)new->content);
}  */

//Cria uma nova lista aplicando a função f a cada 
//elemento da lista original lst