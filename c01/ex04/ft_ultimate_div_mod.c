/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_ultimate_div_mod.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mblondel <mblondel@student.42lehavre.fr    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/03 14:35:58 by mblondel          #+#    #+#             */
/*   Updated: 2025/09/04 14:03:46 by mblondel         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	ft_ultimate_div_mod(int *a, int *b)
{
	int c;
	int d;
	c = *a;
	d = *b;
	*a = c / *b;
	*b = *a % d;
}

int main()
{
	int a;
	int b;
	
	a=10;
	b=3;
	
	ft_ultimate_div_mod(&a, &b);
	printf("a =%d, b =%d\n", a, b);
}
