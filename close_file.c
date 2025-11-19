/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   close_file.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: armeneze <armeneze@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/13 16:17:24 by armeneze          #+#    #+#             */
/*   Updated: 2025/11/17 18:31:59 by armeneze         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "pipex.h"

void	close_file(int infile, int outfile, int *fd)
{
	if (infile != 0)
		close(infile);
	if (outfile != 0)
		close(outfile);
	close(fd[0]);
	close(fd[1]);
}

void	free_array(char **array)
{
	int	i;

	i = 0;
	if (array == NULL)
		return ;
	while (array[i] != NULL)
	{
		free(array[i]);
		i ++;
	}
	free(array);
	return ;
}

void	free_char_array(char *str, char **str2, char **array)
{
	if (str != NULL)
		free(str);
	free_array(str2);
	free_array(array);
}
