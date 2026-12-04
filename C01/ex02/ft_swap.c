/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_swap.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: caalexsa <caalexsa@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/24 15:17:40 by caalexsa          #+#    #+#             */
/*   Updated: 2026/12/02 14:37:52 by caalexsa         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

//#include <stdio.h>

void	ft_swap(int *a, int *b)
{
	int	c;

	c = *a;
	*a = *b;
	*b = c;
}

/*int main(void)
{
	int	z;
	int	*p1;
	int	i;
	int	*p;
	
	i = 12;
	z = 42;

	printf("valores antigos: %d, %d\n", i, z);
	ft_swap(&i, &z );
	printf("valores atuais: %d, %d\n", i, z);
}*/
