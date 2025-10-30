/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strjoin.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tmontezu <tmontezu@student.42lisboa.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/29 16:22:59 by tmontezu          #+#    #+#             */
/*   Updated: 2025/10/29 16:23:14 by tmontezu         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strjoin(char const *s1, char const *s2)
{
	char	*ns;
	int		i;
	int		j;

	if (!s1 && !s2)
		return (NULL);
	ns = malloc(strlen(s1) + strlen(s2) + 1);
	i = 0;
	while (s1[i] != 0)
	{
		ns[i] = s1[i];
		i++;
	}
	j = 0;
	while (s2[j] != 0)
	{
		ns[i] = s2[j];
		j++;
		i++;
	}
	ns[i] = 0;
	return (ns);
}
/* int main()
{
	char *joined = ft_strjoin("Hello", "World");
	printf("%s\n", joined);
	free(joined);
	return (0);
} */