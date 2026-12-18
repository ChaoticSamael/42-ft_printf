#include "libft/libft.h"
#include "ft_printf.h"
#include <stdarg.h>
#include <stdio.h>
#include <limits.h>

int	main()
{
	int	nd = 42;
	int	ni = -37;
	char	c = '/';
	char	*str1 = "timey wimey";
	char	*str2 = NULL;
	unsigned int	un = 4294967295;
	unsigned int	hex = 0x42ee;
	unsigned int	HEX = 0X2A;
	void	*pnt = "hola";
	void	*pntn = NULL;

	printf("->printf:%d%%, %i, %c, %s, %u, %x, %X, %s, %p, %p \n", nd, ni, c, str1, un, hex, HEX, str2, pnt, pntn);
	ft_printf("->ft_printf:%d%%, %i, %c, %s, %u, %x, %X, %s, %p, %p \n", nd, ni, c, str1, un, hex, HEX, str2, pnt, pntn);
	printf("Printf:\n");
	printf("%d\n", printf("d: %d, ", nd));
	printf("%d\n", printf("i: %i, ", ni));
	printf("%d\n", printf("c: %c, ", c));
	printf("%d\n", printf("s: %s, ", str1));
	printf("%d\n", printf("u: %u, ", un));
	printf("%d\n", printf("x: %x, ", hex));
	printf("%d\n", printf("X: %X, ", HEX));
	printf("%d\n", printf("s: %s, ", str2));
	printf("%d\n", printf("p: %p, ", pnt));
	printf("%d\n", printf("p: %p, ", pntn));
	printf("%d\n", printf("INT_MIN: %d, ", INT_MIN));
	printf("\nFt_printf:\n");
	printf("%d\n", ft_printf("d: %d, ", nd));
	printf("%d\n", ft_printf("i: %i, ", ni));
	printf("%d\n", ft_printf("c: %c, ", c));
	printf("%d\n", ft_printf("s: %s, ", str1));
	printf("%d\n", ft_printf("u: %u, ", un));
	printf("%d\n", ft_printf("x: %x, ", hex));
	printf("%d\n", ft_printf("X: %X, ", HEX));
	printf("%d\n", ft_printf("s: %s, ", str2));
	printf("%d\n", ft_printf("p: %p, ", pnt));
	printf("%d\n", ft_printf("p: %p, ", pntn));
	printf("%d\n", ft_printf("INT_MIN: %d, ", INT_MIN));
//	printf();

	return (0);
}
