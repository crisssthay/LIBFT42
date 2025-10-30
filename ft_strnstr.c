/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strnstr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tmontezu <tmontezu@student.42lisboa.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/23 22:09:34 by tmontezu          #+#    #+#             */
/*   Updated: 2025/10/29 23:47:39 by tmontezu         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strnstr(const char *big, const char *little, size_t len)
{
	size_t	i;
	char	*alto;
	char	*anao;

	alto = (char *)big;
	anao = (char *)little;
	i = 0;
	while ((i < len) && alto[i] != 0 && anao[i] != 0)
	{
		if (alto[i] == anao[i])
			return (&alto[i]);
		i++;
	}
	return (&alto[i]);
}
/* int	main(void)
{
	char big[] = "hello world";
	char little[] = "world";
	char *ptr;

	ptr = ft_strnstr(big, little, 10);
	if(ptr)
		printf ("%s\n", ptr);
	else
	{
		printf("erro");
	}
	
}  */