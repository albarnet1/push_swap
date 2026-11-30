/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   main.c                                             :+:    :+:            */
/*                                                     +:+                    */
/*   By: albarnet <albarnet@student.codam.nl>         +#+                     */
/*                                                   +#+                      */
/*   Created: 2026/11/05 14:43:08 by albarnet      #+#    #+#                 */
/*   Updated: 2026/11/30 16:58:55 by albarnet      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static t_group	*ft_init_t_group(void)
{
	t_group		*stcks;

	stcks = malloc(sizeof(t_group));
	if (!stcks)
		return (NULL);
	stcks->a = NULL;
	stcks->b = NULL;
	stcks->ops = NULL;
	stcks->ops = malloc(sizeof(t_counter));
	if (stcks->ops == NULL)
	{
		ft_free(&stcks);
		return (NULL);
	}
	stcks->mode = 0;
	stcks->bench = 0;
	return (stcks);
}

int	trim_input(t_group *stcks, int i, int argc, char **argv)
{
	int	j;

	j = 0;
	while (argv[argc - 1][0] == '\0')
		argc--;
	while (strncmp(argv[j++], "", 1) == 0 && i != argc)
	{
		if (j == argc)
			return (ft_free(&stcks));
	}
	return (argc);
}

int	ft_fill_list(t_group *stcks, int i, int argc, char **argv)
{
	char		**splitted;

	if (!argv[i])
		return (0);
	argc = trim_input(stcks, i, argc, argv);
	while (i < argc)
	{
		if (strncmp(argv[i], """", 1) == 0 && i < argc)
		{
			write(2, "Error\n", 6);
			return (ft_free(&stcks));
		}
		if (strncmp(argv[i], "", 1) == 0 && i < argc)
			i++;
		splitted = ft_split(argv[i++], ' ');
		if (!splitted)
			return (ft_free(&stcks));
		if (ft_isnum(splitted) == 0)
		{
			write(2, "Error\n", 6);
			ft_free_split(splitted);
			return (ft_free(&stcks));
		}
		if (new_node(splitted, stcks) == 0)
			return (0);
		ft_free_split(splitted);
	}
	return (1);
}

static int	ft_select_sort(t_group *stcks, int argc, char **argv, int i)
{
	if (ft_strncmp(argv[i], "--bench", 8) == 0)
	{
		stcks->bench = 1;
		i = 2;
	}
	if (i < argc)
	{
		if (ft_strncmp(argv[i], "--simple", 9) == 0)
			stcks->mode = 1;
		else if (ft_strncmp(argv[i], "--medium", 9) == 0)
			stcks->mode = 2;
		else if (ft_strncmp(argv[i], "--complex", 10) == 0)
			stcks->mode = 3;
		else if (ft_strncmp(argv[i], "--adaptive", 11) == 0)
			stcks->mode = 4;
	}
	if (stcks->mode != 0 && stcks->bench == 1 && argc == 3)
		return (ft_free(&stcks));
	if (stcks->bench == 1 && argc == 2)
		return (ft_free(&stcks));
	return (i);
}

int	main(int argc, char **argv)
{
	int			i;
	int			disorder;
	t_group		*stcks;

	stcks = ft_init_t_group();
	if (stcks == NULL)
		return (0);
	i = 1;
	if (argc < 2)
		return (ft_free(&stcks));
	i = ft_select_sort(stcks, argc, argv, i);
	if (i == 0)
		return (0);
	if (stcks->mode != 0)
		i++;
	if (ft_fill_list(stcks, i, argc, argv) == 0)
		return (0);
	if (ft_check_duplicates(stcks) == 0)
		return (0);
	disorder = ft_compute_disorder(stcks->a);
	algorithm(stcks, disorder, stcks->bench);
	ft_bench(stcks, stcks->bench, disorder);
	ft_free(&stcks);
}
