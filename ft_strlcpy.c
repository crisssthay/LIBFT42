/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcpy.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tmontezu <tmontezu@student.42lisboa.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/20 20:35:36 by tmontezu          #+#    #+#             */
/*   Updated: 2025/10/21 21:36:55 by tmontezu         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	ft_strlcpy(char *dst, const char *src, size_t size)
{
	size_t	i;

	i = 0;
	if (src[i] == 0 || size == 0)
		return (0);
	while (src[i] != 0 && i < size)
	{
		dst[i] = src[i];
		i++;
	}
	dst[i - 1] = 0;
	while (i < size)
	{
		dst[i] = 0;
		i++;
	}
	return (0);
}
/* int main ()
{
	int size = 3;
	char *s = "hello";
	char dst[3];

	ft_strlcpy(dst, s, size);
	printf("dest: %s\n", dst);
} */