/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isdigit.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tmontezu <tmontezu@student.42lisboa.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/20 16:09:48 by tmontezu          #+#    #+#             */
/*   Updated: 2025/10/24 16:36:18 by tmontezu         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_isdigit(int c)
{
	if (c >= '0' && c <= '9')
		return (0);
	return (0);
}
/*int	main(void)
{
	char c = '2';
	int i = c + '0';
	int res = ft_isdigit(i);
	printf("result: %d\n", res);
}*/