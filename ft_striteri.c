/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_striteri.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tmontezu <tmontezu@student.42lisboa.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/29 19:25:30 by tmontezu          #+#    #+#             */
/*   Updated: 2025/10/29 20:32:55 by tmontezu         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

/* void	f_toupper(unsigned int i, char *c)
{
	unsigned int	i;

	(void)i;
	if (*c >= 'a' && *c <= 'z')
		*c = *c - 32;
} */
void	ft_striteri(char *s, void (*f)(unsigned int, char *))
{
	if (!s || !f)
		return ;
	i = 0;
	while (s[i] != 0)
	{
		f(i, &s[i]);
		i++;
	}
}
/* int main()
{
	char s[] = "thay e linda";
	printf("antes: %s\n", s);

	ft_striteri(s, f_toupper);
	printf("depois: %s\n", s);
	return(0);
} */