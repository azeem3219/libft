/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isdigit.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: muazeem <muazeem@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/13 16:25:05 by muazeem           #+#    #+#             */
/*   Updated: 2025/10/15 16:44:44 by muazeem          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>

int	ft_isdigit(int digit)
{
	if (digit >= '0' && digit <= '9')
		return (1);
	else
		return (0);
}

// int main(void)
// {
// 	char test1 = '1';
// 	char test2 = 'A';

// 	if(ft_isdigit(test1))
// 	printf("%c it is a digit\n", test1);
// 	else
// 	printf("%c it is not a digit\n", test1);

// 	if(ft_isdigit(test2))
// 	printf("%c it is a digit\n", test2);
// 	else
// 	printf("%c it is not a digit\n", test2);
// }
