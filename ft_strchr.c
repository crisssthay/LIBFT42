/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tmontezu <tmontezu@student.42lisboa.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/21 11:30:19 by tmontezu          #+#    #+#             */
/*   Updated: 2025/10/23 20:28:40 by tmontezu         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strchr(const char *s, int c)
{
	int		i;
	char	*str;

	if (!s)
		return (NULL);
	str = (char *)s;
	i = 0;
	while (str[i] != 0)
	{
		if (str[i] == c)
		{
			return (&str[i]);
		}
		i++;
	}
	return (&str[i]);
}
/* int	main(void)
{
	printf("%s\n", ft_strchr("thay", 't'));
} */