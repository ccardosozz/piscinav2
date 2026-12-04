/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlowcase.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: caalexsa <caalexsa@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 11:23:03 by caalexsa          #+#    #+#             */
/*   Updated: 2026/12/02 14:42:40 by caalexsa         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

char	*ft_strlwcase(char *str)
{
	int	index;

	index = 0;
	while (str[index])
	{
		if (str[index] >= 'A' && str[index] <= 'Z')
		{
			str[index] += 32;
		}
		index++;
	}
	return (str);
}

int main()
{
	char	ariana[]= "grande";
	int	i;
	
	i = 0;
	ft_strlowcase(ariana);
	while (ariana[i])
	{
		write(1, &ariana[i], 1);
		i++;
	}
}
