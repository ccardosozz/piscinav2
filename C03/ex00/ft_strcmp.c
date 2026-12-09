/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strcmp.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: caalexsa <caalexsa@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 18:08:30 by caalexsa          #+#    #+#             */
/*   Updated: 2026/12/08 15:46:36 by caalexsa         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_strcmp(char *s1, char *s2)
{
	int	i;

	i = 0;
	while (s1[i] || s2[i])
	{
		if (s1[i] != s2[i])
			return ((unsigned char)s1[i] - (unsigned char)s2[i]);
		i++;
	}
	return (0);
}

// #include <string.h>
// #include <unistd.h>
// void	ft_putbnr(int nb)
// {
// 	long	n;
// 	char	nchar;

// 	n = nb;
// 	if (n < 0)
// 	{
// 		write(1, "-", 1);
// 		n = -n;
// 	}
// 	if (n >= 10)
// 	{
// 		ft_putbnr(n / 10);
// 	}
// 	nchar= n % 10 + '0';
// 	write(1, &nchar, 1);
// }
// int main(int argc, char **argv)
// {
// 	if (argc > 1)
// 	{
// 		ft_putbnr(ft_strcmp(argv[1], argv[2]));
// 		// strcmp(argv[1], argv[2]);
// 	}
// }
