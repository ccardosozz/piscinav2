/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strcapitalize.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: caalexsa <caalexsa@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 14:45:28 by caalexsa          #+#    #+#             */
/*   Updated: 2026/12/06 04:24:36 by caalexsa         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_str_is_alphanumeric(char c)
{
	if ((c >= 'a' && c <= 'z')
		|| (c >= 'A' && c <= 'Z')
		|| (c >= '0' && c <= '9'))
	{
		return (1);
	}
	return (0);
}

char	*ft_strcapitalize(char *str)
{
	int		i;

	i = 0;
	while (str[i])
	{
		if (ft_str_is_alphanumeric(str[i]))
		{
			if ((str[i] >= 'a' && str[i] <= 'z')
				&& !(ft_str_is_alphanumeric(str[i - 1])))
			{
				str[i] -= 32;
			}
			else if (str[i] >= 'A' && str[i] <= 'Z')
			{
				str[i] += 32;
			}
		}
		i++;
	}
	return (str);
}

// #include <stdio.h>
// int main(int argc, char **argv)
// {
// 	if (argc > 1)
// 	{
// 		ft_strcapitalize(argv[1]);
// 		printf("%s", argv[1]);
// 	}
// }
