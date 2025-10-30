/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tmontezu <tmontezu@student.42lisboa.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/27 20:25:15 by tmontezu          #+#    #+#             */
/*   Updated: 2025/10/29 23:31:22 by tmontezu         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	contar(char *s, char c)
{
	int	i;
	int	con;

	i = 0;
	con = 0;
	while (s[i] != '\0')
	{
		if (s[i] != c && (i == 0 || s[i - 1] == c))
			con++;
		i++;
	}
	return (con);
}

static int	tamanho(char *s, char c)
{
	int	i;

	i = 0;
	while (s[i] != '\0' && s[i] != c)
		i++;
	return (i);
}

static char	*ft_strndup(char *s, int n)
{
	int		i;
	char	*dup;

	i = 0;
	dup = malloc(sizeof(char) * (n + 1));
	if (!dup)
		return (NULL);
	while (s[i] != '\0' && i < n)
	{
		dup[i] = s[i];
		i++;
	}
	dup[i] = '\0';
	return (dup);
}

/* static void	free_all(char **tab)
{
	int	i;

	i = 0;
	while (tab[i])
	{
		free(tab[i]);
		i++;
	}
	free(tab);
} */

char	**ft_split(char const *s, char c)
{
	int		i;
	int		j;
	int		t;
	char	**ns;

	if (!s)
		return (NULL);
	ns = malloc(sizeof(char *) * (contar((char *)s, c) + 1));
	if (!ns)
		return (NULL);
	i = 0;
	j = 0;
	while (s[i] != '\0')
	{
		if (s[i] != c)
		{
			t = tamanho((char *)&s[i], c);
			ns[j++] = ft_strndup((char *)&s[i], t);
			i += t;
		}
		else
			i++;
	}
	ns[j] = NULL;
	return (ns);
}
/* int main() {
	char str[] = "Olá, tudo bem com você?";
	char delim = ',';
	char **result;
	int i = 0;

	result = ft_split(str, delim);
	if (result == NULL) {
		printf("Erro ao dividir a string.\n");
		return (1);
	}

	while (result[i] != NULL){
		printf("Palavra %d: %s\n", i + 1, result[i]);
		i++;
	}
	free_all(result);

	return (0);
} */