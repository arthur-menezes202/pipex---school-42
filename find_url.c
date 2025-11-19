/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   find_url.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: armeneze <armeneze@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/13 16:56:40 by armeneze          #+#    #+#             */
/*   Updated: 2025/11/17 17:55:21 by armeneze         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "pipex.h"

char	*find_path_string(char **env)
{
	int	i;

	i = 0;
	while (env[i] != NULL)
	{
		if (ft_strnstr(env[i], "PATH=", 5))
		{
			return (env[i] + 5);
		}
		i ++;
	}
	ft_printf("path not found");
	exit(0);
}

char	**create_array_path(char **env)
{
	char	*path_start;
	char	*path_copy_to_free;
	char	**array_env;

	path_start = find_path_string(env);
	path_copy_to_free = ft_strdup(path_start);
	if (!path_copy_to_free)
		return (NULL);
	array_env = ft_split(path_copy_to_free, ':');
	free(path_copy_to_free);
	return (array_env);
}

char	*find_url(char *cmd, char **env)
{
	char	*full_path;
	int		i;

	i = 0;
	while (env[i])
	{
		full_path = ft_strjoin_with_slash(env[i], cmd);
		if (access(full_path, F_OK | X_OK) == 0)
		{
			return (full_path);
		}
		free(full_path);
		i++;
	}
	ft_printf("zsh: command not found: %s\n", cmd);
	return (NULL);
}
