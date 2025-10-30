/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memset.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tmontezu <tmontezu@student.42lisboa.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/21 13:36:23 by tmontezu          #+#    #+#             */
/*   Updated: 2025/10/21 21:48:51 by tmontezu         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memset(void *s, int c, size_t n)
{
	size_t			i;
	unsigned char	*sc;

	i = 0;
	sc = (unsigned char *)s;
	while (i < n)
	{
		sc[i] = c;
		i++;
	}
	return (sc);
}
/*int main()
{
	char	str[5] = "thay";

	printf("Antes do ft_memset: %s\n", str);

	ft_memset(str, 'x', 5);

	printf("Depois do ft_memset: %s\n", str);
	return (0);
}*/
