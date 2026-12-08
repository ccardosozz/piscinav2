/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_str_is_lowercase.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: caalexsa <caalexsa@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 22:02:53 by caalexsa          #+#    #+#             */
/*   Updated: 2026/12/06 04:29:42 by caalexsa         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_str_is_lowercase(char *str)
{
	int	index;

	index = 0;
	if (str[index] == '\0')
		return (1);
	while (str[index] != '\0')
	{
		if (str[index] >= 'a' && str[index] <= 'z')
			index++;
		else
			return (0);
	}
	return (1);
}

// #include <stdio.h>
// int main()
// {
// 	char	array[]= "1a";
// 	int	b;

// 	b = ft_str_is_lowercase(array);
// 	printf("%d\n", b);
// }
