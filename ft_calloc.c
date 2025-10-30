/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_calloc.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tmontezu <tmontezu@student.42lisboa.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/23 20:27:54 by tmontezu          #+#    #+#             */
/*   Updated: 2025/10/29 23:28:47 by tmontezu         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_calloc(size_t nmemb, size_t size)
{
	int	*vetor;

	if (nmemb == 0 && size == 0)
		return (malloc(0));
	if (nmemb > __SIZE_MAX__ * size)
		return (malloc(0));
	vetor = malloc(nmemb * size);
	if (!vetor)
		return (NULL);
	ft_bzero(vetor, nmemb * size);
	return (vetor);
}
/* int	main(void)
{
   int *vetor = ft_calloc(9, sizeof(int));

   if (vetor != NULL)
   {
		printf("vetor[9] = %d\n", vetor[9]);
		free(vetor);
   }

   return (0);
}  */