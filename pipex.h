/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   pipex.h                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: armeneze <armeneze@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/07 14:39:09 by armeneze          #+#    #+#             */
/*   Updated: 2025/11/17 18:32:02 by armeneze         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PIPEX_H
# define PIPEX_H
# include "libft/libft.h"
# include <unistd.h>
# include <stdlib.h>
# include <sys/wait.h>
# include <sys/types.h>
# include <fcntl.h>

# include <stdio.h>

typedef struct s_path
{
	int		infile;
	char	*url;
}	t_path;

void	validation_args(int argc, char **argv);
void	close_file(int infile, int outfile, int *fd);
void	free_array(char **array);
char	*find_url(char *arg, char **env);
char	**create_array_path(char **env);
char	*ft_strjoin_with_slash(char *s1, char *s2);
void	free_char_array(char *str, char **str2, char **array);

#endif
