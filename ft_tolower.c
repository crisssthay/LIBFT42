/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_tolower.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tmontezu <tmontezu@student.42lisboa.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/23 00:40:16 by tmontezu          #+#    #+#             */
/*   Updated: 2025/10/29 23:24:07 by tmontezu         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_tolower(int c)
{
	if (c >= 'A' && c <= 'Z')
		c = c + 32;
	return (c);
}
/* int	main(void)
{
	char	c;

	c = 'A';
	printf("Caractere original: %c\n", c);
	printf("Caractere convertido: %c\n", ft_tolower(c));
	return (0);
} */
