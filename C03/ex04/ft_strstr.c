/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strstr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: caalexsa <caalexsa@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/06 05:07:03 by caalexsa          #+#    #+#             */
/*   Updated: 2026/12/09 00:23:23 by caalexsa         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

char	*ft_strstr(char *str, char *to_find)
{
	int	i;
	int	j;

	i = 0;
	if (*to_find == '\0')
		return (str);
	while (str[i] != '\0')
	{
		j = 0;
		while (str[i + j] != '\0' && str[i + j] == to_find[j])
			j++;
		if (to_find[j] == '\0')
			return (&str[i]);
		i++;
	}
	return (0);
}

// #include <stdio.h>
// #include <unistd.h>
// int main()
// {
// 	char	ptr[] = "maisculo";
// 	char	find[]= "l";

// 	char *p = ft_strstr(ptr, find);
// 	// strstr(ptr, find);
// 	int i = 0;
// 	while (p[i])
// 	{
// 		printf("%c", p[i]);
// 		i++;
// 	}
// }
