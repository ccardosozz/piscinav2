/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_ultimate_div_mod.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: caalexsa <caalexsa@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/25 09:50:45 by caalexsa          #+#    #+#             */
/*   Updated: 2026/12/03 18:46:29 by caalexsa         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

//#include <unistd.h>
// #include <stdio.h>

// void	ft_putchar(char f)
// {
// 	write (1, &f, 1);
// }

void	ft_ultimate_div_mod(int *a, int *b)
{
	int	div;
	int	mod;

	div = *a / *b;
	mod = *a % *b;
	*a = div;
	*b = mod;
}

// void	ft_putnbr(int nb)
// {
// 	long	n;

// 	n = nb;
// 	if (n < 0)
// 	{
// 		ft_putchar('-');
// 		nb = -nb;
// 	}
// 	if (n >= 10)
// 	{
// 		ft_putnbr(n / 10);
// 	}
// 	ft_putchar(n % 10 + '0');
// }

// int main(void)
// {
// 	int	na;
// 	int	nb;

// 	na = 21;
// 	nb = 5;
// 	ft_ultimate_div_mod(na, nb);

// 	ft_putnbr(na);
// 	ft_putnbr(nb);
// }
