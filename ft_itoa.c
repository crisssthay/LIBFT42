/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tmontezu <tmontezu@student.42lisboa.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/29 18:43:48 by tmontezu          #+#    #+#             */
/*   Updated: 2025/10/29 18:44:06 by tmontezu         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	contar(int n)
{
	int	len;

	if (n == 0)
		return (1);
	if (n == -2147483648)
		return (11);
	len = 0;
	if (n < 0)
	{
		len++;
		n = -n;
	}
	while (n > 0)
	{
		n = n / 10;
		len++;
	}
	return (len);
}

static void	comat(char *s, int n, int len)
{
	while (n > 0)
	{
		s[len - 1] = (n % 10) + '0';
		n = n / 10;
		len--;
	}
}

char	*ft_itoa(int n)
{
	char	*s;
	int		len;

	len = contar(n);
	s = malloc(sizeof(char) * (len + 1));
	if (!s)
		return (NULL);
	s[len] = 0;
	if (n == -2147483648)
		s = ft_strdup("-2147483648");
	if (n == 0)
	{
		s[0] = '0';
		s[1] = '\0';
		return (s);
	}
	if (n < 0)
	{
		s[0] = '-';
		n = -n;
	}
	comat(s, n, len);
	return (s);
}
/* int	main(void)
{
	char	*result;

	int num = -2147483648;
	result = ft_itoa(num);
	if (result != NULL)
	{
		printf("Integer: %d -> String: %s\n", num, result);
		free(result);
	}
	return (0);
} */
