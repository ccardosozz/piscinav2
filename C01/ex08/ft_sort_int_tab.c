/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_sort_int_tab.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: caalexsa <caalexsa@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 11:12:37 by caalexsa          #+#    #+#             */
/*   Updated: 2026/12/03 16:20:14 by caalexsa         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

//#include <unistd.h>
void	ft_sort_int_tab(int *tab, int size)
{
	int	i;
	int	j;
	int	temporary;

	i = 0;
	while (i < size)
	{
		i++;
		j = 0;
		while (j < size - 1)
		{
			if (tab[j] > tab[j + 1])
			{
				temporary = tab[j];
				tab[j] = tab[j + 1];
				tab[j + 1] = temporary;
			}
			j++;
		}
	}
}

void	ft_putchar(char c)
{
	write(1, &c, 1);
}

void	ft_putbnr(int nb)
{
	long	n;

	n = nb;
	if (n < 0)
	{
		ft_putchar('-');
		n = -n;
	}
	if (n >= 10)
	{
		ft_putbnr(n / 10);
	}
	ft_putchar(n % 10 + '0');
}
int main()
{
	int	array[5] = {2, 3, 4, 1};
	int	z;

	z = 0;
	ft_sort_int_tab(array , 4);
	while (z < 4)
	{
		ft_putbnr(array[z]);
		z++;
	}
}
