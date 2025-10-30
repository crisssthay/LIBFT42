/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_substr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tmontezu <tmontezu@student.42lisboa.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/24 16:35:52 by tmontezu          #+#    #+#             */
/*   Updated: 2025/10/29 16:22:36 by tmontezu         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_substr(char const *s, unsigned int start, size_t len)
{
	char	*sub;
	size_t	i;
	size_t	l;

	if (!s)
		return (NULL);
	sub = (char *)malloc(sizeof(*s) * (len + 1));
	if (!sub)
		return (NULL);
	i = 0;
	l = 0;
	while (s[i])
	{
		if (i >= start && l < len)
		{
			sub[l] = s[i];
			l++;
		}
		i++;
	}
	sub[l] = 0;
	return (sub);
}
/* 
int	main(void)
{
	char	*str;
	char	*sub1;
	char	*sub2;
	char	*sub3;

	str = "Olá, mundo!";
	sub1 = ft_substr(str, 0, 3);
	sub2 = ft_substr(str, 5, 4);
	sub3 = ft_substr(str, 20, 5);
	printf("Original: \"%s\"\n", str);
	printf("Substr 1: \"%s\"\n", sub1);
	printf("Substr 2: \"%s\"\n", sub2);
	printf("Substr 3: \"%s\"\n", sub3);
	free(sub1);
	free(sub2);
	free(sub3);
	return (0);
}  */
