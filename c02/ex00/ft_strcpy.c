/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strcpy.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: caalexsa <caalexsa@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/26 14:26:10 by caalexsa          #+#    #+#             */
/*   Updated: 2026/12/03 16:10:11 by caalexsa         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

char	*ft_strcpy(char *dest, char *src)
{
	int	i;

	i = 0;
	while (src[i] != '\0')
	{
		dest[i] = src[i];
		i++;
	}
	dest[i] = '\0';
	return (dest);
}

int main()
{
	char	masculino[]= "oi";
	char	feminino[] = "tchau";
	int	m;

	m = 0;
	ft_strcpy(masculino, feminino);
	while (masculino[m] != '\0')
	{
		write(1, &masculino[m], 1);
		m++;
	}
}
