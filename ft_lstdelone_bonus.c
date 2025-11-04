/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstdelone_bonus.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lmateus- <lmateus-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/26 11:29:18 by lmateus-          #+#    #+#             */
/*   Updated: 2025/11/03 17:28:58 by lmateus-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstdelone(t_list *lst, void (*del)(void *))
{
	if (!lst || !del)
		return ;
	del(lst -> content);
	free (lst);
}

/* int	main(void)
{
	char *str1 = ft_strdup("Hello");
    char *str2 = ft_strdup("world");
    t_list  *head = ft_lstnew(str1);
    t_list  *n1 = ft_lstnew(str2);
    head->next = n1;
    printf("%d\n", ft_lstsize(head));
    head->next = NULL;
    ft_lstdelone(n1, free);
    printf("%d\n", ft_lstsize(head));
	return (0);
} */

//apaga e libera a memória de um único nó de uma lista ligada.