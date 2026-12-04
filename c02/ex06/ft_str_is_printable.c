/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_str_is_printable.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: caalexsa <caalexsa@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 13:36:45 by caalexsa          #+#    #+#             */
/*   Updated: 2026/12/02 14:49:01 by caalexsa         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>

int	ft_str_is_printable(char *str)
{
	int	i;

	i = 0;
	if (str[i] == '\0')
		return (1);
	while (str[i] != '\0')
	{
		i++;
		if (str[i] > 32 && str[i] < 62)
			return (1);
		else
			return (0);
	}
	return (0);
}

int main()
{
	char	strr[]= "";
	int	i;
	
	i = ft_str_is_printable(strr);
	printf("%d", i);
}
