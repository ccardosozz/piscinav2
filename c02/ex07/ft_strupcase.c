/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strupcase.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: caalexsa <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 11:01:52 by caalexsa          #+#    #+#             */
/*   Updated: 2026/12/02 11:22:13 by caalexsa         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

char	*ft_strupcase(char *str)
{
	int	count;
	
	count = 0;
	while (str[count])
	{
		if (str[count] >= 'a' && str[count] <= 'z')
		{
			str[count] -= 32;
		}
		count++;
	}
	return (str);
}

int main()
{
	char	ptr[]= "FaaaHH";
	int	index;

	index = 0;
	ft_strupcase(ptr);
	while (ptr[index])
	{
		write(1, &ptr[index], 1);
		index++;	
	}
}
