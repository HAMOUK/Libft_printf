/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strnstr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hlongin <hlongin@student.s19.be>           +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/14 17:51:50 by hlongin           #+#    #+#             */
/*   Updated: 2025/04/22 14:21:42 by hlongin          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strnstr(const char *haystack, const char *needle, size_t len)
{
	//const char	*h;
	//const char	*n;
	size_t		i;
	size_t		j;

	//h = haystack;
	//n = needle;
	if (*needle == '\0')
		return ((char *)haystack);
	i = 0;
	while (haystack[i] && i < len)
	{
		if (haystack[i] == needle[0])
		{
			j = 0;
			while (needle[j] && haystack[i + j] && i + j < len
				&& haystack[i + j] == needle[j])
				j++;
			if (needle[j] == '\0')
				return ((char *)&haystack[i]);
		}
		i++;
	}
	return (NULL);
}

/*#include <stdio.h>
#include "libft.h"

int	main(void)
{
	const char *haystack = "This is a simple test.";
	const char *needle = "simple";
	size_t len = 20;

	char *res = ft_strnstr(haystack, needle, len);

	if (res)
		printf("Trouvé : \"%s\"\n", res);
	else
		printf("Pas trouvé dans les %zu premiers caractères.\n", len);

	// Test avec needle vide
	printf("Needle vide : \"%s\"\n", ft_strnstr(haystack, "", len));

	return (0);
}*/
