/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memmove.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tmontezu <tmontezu@student.42lisboa.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/22 21:58:58 by tmontezu          #+#    #+#             */
/*   Updated: 2025/10/24 11:59:19 by tmontezu         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memmove(void *dest, const void *src, size_t n)
{
	size_t				i;
	unsigned char		*d;
	const unsigned char	*s;

	d = (unsigned char *)dest;
	s = (const unsigned char *)src;
	i = 0;
	if (d < s)
	{
		while (i < n)
		{
			d[i] = s[i];
			i++;
		}
	}
	else if (d > s)
	{
		i = n - 1;
		while (i < n)
		{
			d[i - 1] = s[i - 1];
			i--;
		}
	}
	return (dest);
}
/* int	main(void)
{
	size_t n = 2;
	char *s = "thay";
	char d[5];

	ft_memmove(d, s, n);
	printf("dest: %s\n", d);
} */