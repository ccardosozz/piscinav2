/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strcat.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: caalexsa <caalexsa@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/04 17:14:00 by caalexsa          #+#    #+#             */
/*   Updated: 2026/12/08 15:49:42 by caalexsa         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

char	*ft_strcat(char *dest, char *src)
{
	int	i;
	int	j;

	i = 0;
	j = 0;
	while (dest[i] != '\0')
	{
		i++;
	}
	while (src[j] != '\0')
	{
		dest[i] = src[j];
		j++;
		i++;
	}
	dest [i] = '\0';
	return (dest);
}

// #include <stdio.h>
// int main()
// {
// 	char	ptr[]= "feito";
// 	char	ptr1[]= "tudo";
// 	printf("%s", ft_strcat(ptr ,ptr1));
// }
