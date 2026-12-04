/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_str_is_lowercase.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: caalexsa <caalexsa@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 22:02:53 by caalexsa          #+#    #+#             */
/*   Updated: 2026/12/02 14:48:42 by caalexsa         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>

int	ft_str_is_lowercase(char *str)
{
	int	index;

	index = 0;
	if (str[index] == '\0')
		return (1);
	while (str[index]!= '\0')
	{
		if (str[index] >= 'a' && str[index] <= 'z')
			return (1);
		else
			return (0);
		index++;
	}
	return (0);
}

int main()
{
	char	array[]= "";
	int	b;

	b = ft_str_is_lowercase(array);
	printf("%d\n", b);
}
