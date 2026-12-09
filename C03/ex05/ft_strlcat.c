/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: caalexsa <caalexsa@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/06 18:30:10 by caalexsa          #+#    #+#             */
/*   Updated: 2026/12/09 00:24:14 by caalexsa         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_strlen(char *str)
{
	int	i;

	i = 0;
	while (str[i] != '\0')
	{
		i++;
	}
	return (i);
}

unsigned int	ft_strlcat(char *dest, char *src, unsigned int size)
{
	unsigned int	index;
	unsigned int	j;
	unsigned int	i_inicial;

	j = 0;
	index = 0;
	while (dest[index])
	{
		index++;
	}
	i_inicial = index;
	if (index >= size - 1)
		return (ft_strlen(dest) + ft_strlen(src));
	while (src[j] != '\0' && index < size - 1)
	{
		dest[index] = src[j];
		index++;
		j++;
	}
	dest[index] = '\0';
	return (i_inicial + ft_strlen(src));
}

/*#include <bsd/string.h>
#include <stdio.h>

int main()
{
char	buffer_d[8]= "bo";
char	buffer_d2[8]= "bo";
char	buffer_d3[5]= "bo";
char	buffer_d4[5]= "bo";
char	buffer_s[]= "dia";
printf("%d \n %s\n", ft_strlcat(buffer_d, buffer_s,
sizeof(buffer_d)), buffer_d);
printf("%zu \n %s\n", strlcat(buffer_d2, buffer_s,
 sizeof(buffer_d2)), buffer_d2);
printf("%d \n %s\n", ft_strlcat(buffer_d3, buffer_s,
sizeof(buffer_d3)), buffer_d3);
printf("%zu \n %s\n", strlcat(buffer_d4, buffer_s,
 sizeof(buffer_d4)), buffer_d4);
return (0);
}*/
