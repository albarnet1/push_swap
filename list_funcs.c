/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   list_funcs.c                                       :+:    :+:            */
/*                                                     +:+                    */
/*   By: albarnet <albarnet@student.codam.nl>         +#+                     */
/*                                                   +#+                      */
/*   Created: 2026/11/10 15:56:50 by albarnet      #+#    #+#                 */
/*   Updated: 2026/11/30 14:10:59 by albarnet      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_stckadd_front(t_stack **lst, t_stack *new)
{
	new->next = *lst;
	*lst = new;
}

int	new_node(char **splitted, t_group *stcks)
{
	int		j;
	t_stack	*tmp;
	int		nbr;

	j = 0;
	while (splitted[j] != NULL)
	{
		tmp = malloc(sizeof(t_stack));
		if (!tmp)
			return (ft_free(&stcks));
		nbr = ft_atoi(splitted[j++]);
		tmp->number = nbr;
		tmp->next = NULL;
		ft_stckadd_back((&stcks->a), tmp);
	}
	return (1);
}

t_stack	*ft_stcklast(t_stack *lst)
{
	t_stack	*tmp;

	tmp = lst;
	if (lst == 0)
		return (NULL);
	while (tmp->next != NULL)
	{
		tmp = tmp->next;
	}
	return (tmp);
}

void	ft_stckadd_back(t_stack **lst, t_stack *new)
{
	t_stack	*tmp;

	if (!(*lst))
	{
		*lst = new;
		return ;
	}
	tmp = *lst;
	while (tmp->next != NULL)
		tmp = tmp->next;
	tmp->next = new;
}

int	ft_nodecount(t_stack *stack)
{
	int	i;

	i = 0;
	while (stack != NULL)
	{
		stack = stack->next;
		i++;
	}
	return (i);
}
