/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strcapitalize.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: caalexsa <caalexsa@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 14:45:28 by caalexsa          #+#    #+#             */
/*   Updated: 2026/12/03 15:28:20 by caalexsa         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>

int		ft_str_is_alphanumeric(char c)
{
	if((c >= 'a' && c <= 'z')
			|| (c  >= 'A' && c <= 'Z')
			|| (c  >= 0 && c <= 9))
	{
		return (1);
	}
	return (0);
}

char	*ft_strcapitalize(char *str)
{
	int		i;
	int		new_number;

	i = 0;
	new_number = 1;
	while (str[i])
	{
		if (ft_str_is_alphanumeric(str[i]) == 1)
		{
			if (str[i] >= 'a' && str[i] <= 'z' && new_number == 1)
			{
				str[i] = str[i] - 32;
			}
			else if (new_number == 1 && str[i] >= 'A' && str[i] <= 'Z')
			{
				str[i] += 32;
			}
			new_number = 0;
		}
		else
			new_number = 1;

		i++;
	}
	return (str);

}
int main(int argc, char **argv)
{
	if (argc > 1)
	{
		ft_strcapitalize(argv[1]);
		printf("%s", argv[1]);
	}
}
