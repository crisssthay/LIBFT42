/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcmp.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tmontezu <tmontezu@student.42lisboa.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/23 20:29:27 by tmontezu          #+#    #+#             */
/*   Updated: 2025/10/23 20:29:28 by tmontezu         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_memcmp(const void *s1, const void *s2, size_t n)
{
	size_t			i;
	unsigned char	*first;
	unsigned char	*sec;

	first = (unsigned char *)s1;
	sec = (unsigned char *)s2;
	i = 0;
	while ((i < n) && first[i] && sec[i] && first[i] == sec[i])
		i++;
	return (first[i] - sec[i]);
}
/* int	main(void)
{
	int n = 2;
	char *s1;
	char *s2;
	s1 = "ABC";
	s2 = "abc";
	int result = ft_memcmp(s1, s2, n);
	printf("result %d\n", result);
} */