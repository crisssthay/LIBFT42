/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strrchr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tmontezu <tmontezu@student.42lisboa.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/21 12:44:21 by tmontezu          #+#    #+#             */
/*   Updated: 2025/10/29 23:25:51 by tmontezu         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strrchr(const char *s, int c)
{
	int		i;
	char	*res;

	res = (char *)s;
	i = ft_strlen(res);
	while (i >= 0)
	{
		if (res[i] == c)
		{
			return (res);
		}
		i--;
	}
	return (NULL);
}
/* int	main(void)
{ 	printf("%s\n", ft_strrchr("essa e a grande frase", 'r'));
	return (0);
}*/
