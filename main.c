#include "libft.h"

int	main(void)
{
	char	*s = "abcd2f";
	char	tab_res[100];

	tab_res = ft_strmapi(s, &ft_isalpha_test);
	free(tab_res);
	return (0);
}
