/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlen.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: caalexsa <caalexsa@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/25 15:16:58 by caalexsa          #+#    #+#             */
/*   Updated: 2026/12/03 16:16:44 by caalexsa         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

 #include <unistd.h>

void	ft_putchar(char f)
{
	write (1, &f, 1);
}

int	ft_strlen(char *str)
{
	int	i;

	i = 0;
	while (*str != '\0')
	{
		write(1, str++, 1);
		i++;
	}
	str = str[0];
	return (i);
}

void	putnbr(int nb)
{
	if (nb < 0)
	{
		ft_putchar('-');
		nb = -nb;
	}
	if (nb >= 10)
	{
		putnbr(nb / 10);
	}
	ft_putchar((nb % 10) + '0');
}

int main(void)
{
	int	n;

	char	ocarina[]= "masculino";

	n = ft_strlen(ocarina);
	putnbr(n);
}
