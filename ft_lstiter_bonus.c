/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstiter_bonus.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lmateus- <lmateus-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/26 11:30:21 by lmateus-          #+#    #+#             */
/*   Updated: 2025/11/03 18:23:17 by lmateus-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstiter(t_list *lst, void (*f)(void *))
{
	if (!lst || !f)
		return ;
	while (lst)
	{
		f(lst -> content);
		lst = lst -> next;
	}
}

/* void ft_f(void *content)
{
    printf("%s\n", (char *)content);
}
int main(void)
{
    t_list *head = ft_lstnew("Hello");
    ft_lstiter(head, ft_f);
} */

//percorre todos os nós de uma lista ligada e 
//aplica uma função (f) a cada elemento (ao conteúdo de cada nó).