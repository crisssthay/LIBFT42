/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strtrim.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tmontezu <tmontezu@student.42lisboa.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/29 16:02:56 by tmontezu          #+#    #+#             */
/*   Updated: 2025/10/29 16:20:12 by tmontezu         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strtrim(char const *s1, char const *set)
{
	char	*s2;
	int		i;
	int		start;
	int		end;

	if (!s1)
		return (NULL);
	start = 0;
	end = strlen(s1) - 1;
	while (s1[start] != 0 && strchr(set, s1[start]))
		start++;
	while (end >= 0 && strchr(set, s1[end]))
		end--;
	s2 = malloc(sizeof(char) * end + 1);
	i = 0;
	while (start <= end)
		s2[i++] = s1[start++];
	s2[i] = 0;
	return (s2);
}
/* int	main(void)
{
	char	*s1;

	s1 = "hello";
	char *set = "";
	char *result = ft_strtrim(s1, set); 
	printf("%s\n", result); 
	free(result);          
	return (0);
} */
