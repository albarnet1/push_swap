/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   ft_atoi.c                                          :+:    :+:            */
/*                                                     +:+                    */
/*   By: albarnet <albarnet@student.codam.nl>         +#+                     */
/*                                                   +#+                      */
/*   Created: 2026/10/01 15:10:16 by albarnet      #+#    #+#                 */
/*   Updated: 2026/12/04 13:32:17 by dakuznet      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdio.h>

long	ft_atoi(const char *nptr)
{
	long	posneg;
	long	m;

	m = 0;
	posneg = 1;
	while ((*nptr >= '\t' && *nptr <= '\r') || *nptr == ' ')
		nptr++;
	if (*nptr == '-' || *nptr == '+')
	{
		if (*nptr == '-')
			posneg = posneg * -1;
		nptr++;
	}
	while (*nptr >= '0' && *nptr <= '9')
	{
		m = m + *nptr - 48;
		if (*(nptr + 1) >= '0' && *(nptr + 1) <= '9')
			m = m * 10;
		if (*(nptr + 1) < '0' || *(nptr + 1) > '9')
			return (posneg * m);
		nptr++;
	}
	return (0);
}

// int	main(void)
// {
// 	char *str = "\t\n\v\f\r 2147483648";

// 	printf("My function: %li\n", ft_atoi(str));
// 	printf("Original function: %i\n", atoi(str));
	
// 	return (0);
// }