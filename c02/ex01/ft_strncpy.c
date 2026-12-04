/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strncpy.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: caalexsa <caalexsa@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 12:28:23 by caalexsa          #+#    #+#             */
/*   Updated: 2026/12/03 16:10:00 by caalexsa         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

char	*ft_strncpy(char *dest, char *src, unsigned int n)
{
	unsigned int	index;

	index = 0;
	while (index < n)
	{
		dest[index] = src[index];
		index++;
		if (src[index] == '\0')
		{
			while (index < n)
			{
				dest[index] = '\0';
				index++;
			}
		}
	}
	dest[index] = '\0';
	return (dest);
}

int main()
{
	char	elden[] = "cassio";
	char	ring[] = "malenia";
	unsigned int index2;
	unsigned int nb;

	index2 = 0;
	ft_strncpy(elden, ring, 5);
	while (index2 <= nb)
	{
		write(1, &elden[index2], 1);
		index2++;
	}
}
