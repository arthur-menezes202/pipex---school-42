/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   validation.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: armeneze <armeneze@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/13 13:44:19 by armeneze          #+#    #+#             */
/*   Updated: 2025/11/18 14:13:29 by armeneze         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "pipex.h"

void	validation_args(int argc, char **argv)
{
	int	i;

	i = 1;
	if (argc != 5)
	{
		ft_printf("ERROR: invalid arguments.\n");
		ft_printf("There should be 5 arguments, following the example.\n");
		ft_printf("./pipex file1 command1 command2 file2\n");
		exit(0);
	}
	while (i < 5)
	{
		if (ft_strlen(argv[i]) == 0)
		{
			ft_printf("ERROR: invalid arguments.\n");
			ft_printf("ERROR: empty argument\n");
			ft_printf("There should be 5 arguments, following the example.\n");
			ft_printf("./pipex file1 command1 command2 file2\n");
			exit(0);
		}
		i ++;
	}
}
