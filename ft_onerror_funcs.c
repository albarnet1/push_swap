/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   ft_onerror_funcs.c                                 :+:    :+:            */
/*                                                     +:+                    */
/*   By: albarnet <albarnet@student.codam.nl>         +#+                     */
/*                                                   +#+                      */
/*   Created: 2026/11/17 14:41:52 by albarnet      #+#    #+#                 */
/*   Updated: 2026/12/04 14:41:50 by albarnet      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	ft_free(t_group **stcks)
{
	t_stack	*tmp;

	if (!stcks || !*stcks)
		return (0);
	while ((*stcks)->a)
	{
		tmp = (*stcks)->a->next;
		free((*stcks)->a);
		(*stcks)->a = tmp;
	}
	while ((*stcks)->b)
	{
		tmp = (*stcks)->b->next;
		free((*stcks)->b);
		(*stcks)->b = tmp;
	}
	free((*stcks)->a);
	(*stcks)->a = NULL;
	free((*stcks)->b);
	(*stcks)->b = NULL;
	free((*stcks)->ops);
	(*stcks)->ops = NULL;
	free(*stcks);
	*stcks = NULL;
	return (0);
}

void	ft_free_split(char **splitted)
{
	int	i;

	i = 0;
	while (splitted[i])
		free(splitted[i++]);
	free(splitted);
}

int		ft_oninputerror(t_group *stcks)
{
	write(2, "Error\n", 6);
	return (ft_free(&stcks));
}
