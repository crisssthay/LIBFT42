/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strdup.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tmontezu <tmontezu@student.42lisboa.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/23 22:14:24 by tmontezu          #+#    #+#             */
/*   Updated: 2025/10/27 21:03:43 by tmontezu         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strdup(const char *s)
{
	char	*dup;
	int		i;
	int		size;

	size = ft_strlen(s);
	i = 0;
	dup = malloc(sizeof(char) * (size + 1));
	if (s == NULL)
		return (NULL);
	while (s[i] != 0)
	{
		dup[i] = s[i];
		i++;
	}
	dup[i] = 0;
	return (dup);
}
/* int	main(void)
{
	char *s = "thay e linda";
	char *dup = ft_strdup(s);

	printf("%s\n", dup);
	free(dup);
	return (0);
} */