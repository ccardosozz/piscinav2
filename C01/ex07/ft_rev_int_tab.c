/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_rev_int_tab.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: caalexsa <caalexsa@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/25 20:15:06 by caalexsa          #+#    #+#             */
/*   Updated: 2026/11/26 12:50:09 by caalexsa         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

// #include <unistd.h>

void	ft_rev_int_tab(int *tab, int size)
{
	int	i;
	int	temp;

	i = 0;
	while (i < size / 2)
	{
		temp = tab[i];
		tab[i] = tab[size -1 - i];
		tab[size -1 - i] = temp;
		i++;
	}
}

/*int main(void)
{
	int	ptr[]= {1, 2, 3, 4, 5, 6};
	int	i;
	char	num;
	
	i = 0;
	ft_rev_int_tab(ptr, 6);
	while (i < 6)
	{	
		num = ptr[i] + '0';
		write(1, &num, 1);
		i++;
	}
}*/
