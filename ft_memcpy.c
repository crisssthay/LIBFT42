/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcpy.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tmontezu <tmontezu@student.42lisboa.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/21 22:18:28 by tmontezu          #+#    #+#             */
/*   Updated: 2025/10/21 22:18:29 by tmontezu         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memcpy(void *dest, const void *src, size_t n)
{
	size_t			i;
	unsigned char	*ndest;
	unsigned char	*nsrc;

	i = 0;
	ndest = (unsigned char *)dest;
	nsrc = (unsigned char *)src;
	while (nsrc[i] != '\0' && (i < n))
	{
		ndest[i] = nsrc[i];
		i++;
	}
	return (ndest);
}

/* int main ()
{
	size_t size = 3;
	char *s = "hello";
	char dst[5];

	ft_memcpy(dst, s, size);
	printf("dest: %s\n", dst);
} */