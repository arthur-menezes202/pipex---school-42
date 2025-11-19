/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   pipex_utils.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: armeneze <armeneze@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/14 18:04:44 by armeneze          #+#    #+#             */
/*   Updated: 2025/11/17 17:55:06 by armeneze         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "pipex.h"

char	*ft_strjoin_with_slash(char *s1, char *s2)
{
	size_t	len1;
	size_t	len2;
	char	*new_str;

	if (!s1 || !s2)
		return (NULL);
	len1 = ft_strlen(s1);
	len2 = ft_strlen(s2);
	new_str = (char *)malloc(len1 + len2 + 2);
	if (!new_str)
		return (NULL);
	ft_memcpy(new_str, s1, len1);
	new_str[len1] = '/';
	ft_memcpy(new_str + len1 + 1, s2, len2);
	new_str[len1 + len2 + 1] = '\0';
	return (new_str);
}
