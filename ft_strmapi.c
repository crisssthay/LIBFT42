/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strmapi.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tmontezu <tmontezu@student.42lisboa.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/29 20:19:05 by tmontezu          #+#    #+#             */
/*   Updated: 2025/10/29 23:38:02 by tmontezu         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

/* char f_toupper(unsigned int i, char c)
{
	unsigned int	i;
	char			*str;
	int				size;

	(void)i;
	if (c >= 'a' && c <= 'z')
		c = c - 32;
	return(c);
}  */
char	*ft_strmapi(char const *s, char (*f)(unsigned int, char))
{
	int size;
	char *str;
	int i;
	
	if (!s || !f)
		return (NULL);
	i = 0;
	size = 0;
	while (s[size] != 0)
		size++;
	str = malloc(sizeof(char) * size + 1);
	while (s[i] != 0)
	{
		str[i] = f(i, s[i]);
		i++;
	}
	str[i] = 0;
	return (str);
}
/* int main()
{
	char *result = ft_strmapi("hello", f_toupper);
	printf("%s\n", result);
	free(result);
	return(0);
}  */