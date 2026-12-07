/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   ft_isnum.c                                         :+:    :+:            */
/*                                                     +:+                    */
/*   By: albarnet <albarnet@student.codam.nl>         +#+                     */
/*                                                   +#+                      */
/*   Created: 2026/11/30 14:13:34 by albarnet      #+#    #+#                 */
/*   Updated: 2026/12/04 16:07:19 by albarnet      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	ft_isnum_h(char **splitted, int i, int j)
{
	int	k;

	k = 0;
	while (splitted[i][k])
	{
		if (splitted[i][k] == '-' || splitted[i][k] == '+')
		{
			k++;
			if (!splitted[i][k])
				return (0);
		}
		while (splitted[i][k])
		{
			j = ft_isdigit(splitted[i][k]);
			k++;
			if (j == 0)
				return (0);
		}
	}
	return (1);
}

int	ft_isnum(char **splitted)
{
	int	i;
	int	j;

	j = 1;
	i = 0;
	while (splitted[i])
	{
		if (ft_isnum_h(splitted, i, j) == 0)
			return (0);
		i++;
	}
	return (1);
}
