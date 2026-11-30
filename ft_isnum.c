/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   ft_isnum.c                                         :+:    :+:            */
/*                                                     +:+                    */
/*   By: albarnet <albarnet@student.codam.nl>         +#+                     */
/*                                                   +#+                      */
/*   Created: 2026/11/30 14:13:34 by albarnet      #+#    #+#                 */
/*   Updated: 2026/11/30 16:46:00 by albarnet      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	ft_isnum(char **splitted)
{
	int	i;
	int	j;
	int k;

	j = 1;
	i = 0;
	if (!splitted)
		return (0);
	while (splitted[i])
		{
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
			i++;
		}
	return (1);
}
