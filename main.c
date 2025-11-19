/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: armeneze <armeneze@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/13 13:39:25 by armeneze          #+#    #+#             */
/*   Updated: 2025/11/18 14:14:17 by armeneze         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "pipex.h"

void	execute_cmd(char *url, char **cmd, char **path)
{
	if (execve(url, cmd, NULL) == -1)
	{
		free_char_array(url, path, cmd);
		perror("Error");
		exit(EXIT_FAILURE);
	}
}

void	execute_cmd1(char *file, int *fd, char *arg, char **path)
{
	char	**cmd;
	char	*url;
	int		infile;

	infile = open(file, O_RDONLY);
	cmd = ft_split(arg, ' ');
	url = find_url(cmd[0], path);
	if (infile < 0)
	{
		perror("Error");
		close_file(infile, 0, fd);
		free_char_array(url, path, cmd);
		exit(EXIT_FAILURE);
	}
	if (url == NULL)
	{
		close_file(infile, 0, fd);
		free_char_array(url, path, cmd);
		perror("Error");
		exit(127);
	}
	dup2(infile, STDIN_FILENO);
	dup2(fd[1], STDOUT_FILENO);
	close_file(infile, 0, fd);
	execute_cmd(url, cmd, path);
}

void	execute_cmd2(char *file, int *fd, char *arg, char **path)
{
	char	**cmd;
	char	*url;
	int		outfile;

	outfile = open(file, O_WRONLY | O_CREAT | O_TRUNC, 0777);
	if (outfile == -1)
		perror("Error");
	cmd = ft_split(arg, ' ');
	url = find_url(cmd[0], path);
	if (url == NULL)
	{
		close_file(0, outfile, fd);
		free_char_array(url, path, cmd);
		perror("Error");
		exit(127);
	}
	dup2(outfile, STDOUT_FILENO);
	dup2(fd[0], STDIN_FILENO);
	close_file(0, outfile, fd);
	execute_cmd(url, cmd, path);
}

int	main(int argc, char **argv, char **env)
{
	int		fd[2];
	int		pid1;
	int		pid2;
	char	**path;

	validation_args(argc, argv);
	path = create_array_path(env);
	if (pipe(fd) < 0)
		ft_printf("error when executing pipe");
	pid1 = fork();
	if (pid1 < 0)
		ft_printf("error pid 1");
	if (pid1 == 0)
		execute_cmd1(argv[1], fd, argv[2], path);
	pid2 = fork();
	if (pid2 < 0)
		ft_printf("error pid 2");
	if (pid2 == 0)
		execute_cmd2(argv[4], fd, argv[3], path);
	close_file(0, 0, fd);
	waitpid(pid1, NULL, 0);
	waitpid(pid2, NULL, 0);
	free_array(path);
}
