/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tmontezu <tmontezu@student.42lisboa.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/21 11:29:01 by tmontezu          #+#    #+#             */
/*   Updated: 2025/10/21 21:36:48 by tmontezu         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	ft_strlcat(char *dst, const char *src, size_t size)
{
	size_t	a;
	size_t	b;
	size_t	src_len;
	size_t	dst_len;

	src_len = 0;
	dst_len = 0;
	while (dst[dst_len] != 0 && dst_len < size)
		dst_len++;
	while (src[src_len] != 0 && src_len < size)
		src_len++;
	if (dst_len == size)
		return (src_len + size);
	a = dst_len;
	b = 0;
	while (src[b] != 0 && (a + 1) < size)
	{
		dst[a] = src[b];
		a++;
		b++;
	}
	if (dst_len < size)
		dst[a] = 0;
	return (src_len + dst_len);
}
/*int main ()
{
	size_t i = 10;
	char  dst[6] = "hello";
	char *src  = "world";
	size_t result = ft_strlcat(dst, src, i);
	printf("%s\n", dst);
	printf("%zu\n", result);
}*/