/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strncpy.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: caalexsa <caalexsa@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 12:28:23 by caalexsa          #+#    #+#             */
/*   Updated: 2026/12/06 04:26:52 by caalexsa         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

char	*ft_strncpy(char *dest, char *src, unsigned int n)
{
	unsigned int	index;

	index = 0;
	while (index < n)
	{
		dest[index] = src[index];
		if (src[index] == '\0')
		{
			while (index < n)
			{
				dest[index] = '\0';
				index++;
			}
		}
		index++;
	}
	return (dest);
}

// #include <stdio.h>
// int main()
// {
// 	char	destiny[] = "oo";
// 	char	source[] = "mal";

// 	ft_strncpy(destiny, source, 5);
// 	printf("%s", destiny);
// }
