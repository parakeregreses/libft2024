
#include "libft.h"
#include <stdio.h>
#include <bsd/string.h>

int main(void)
{
   if (strnstr("Lionel", "ne", 6) != ft_strnstr("Lionel", "ne", 6))
		printf("1\n");
    if (strnstr("Lionel", "az", 6) != ft_strnstr("Lionel", "az", 6))
		printf("2\n");
    if (strnstr("Lionel", "ne", 3) != ft_strnstr("Lionel", "ne", 3))
		printf("3\n");
    if (strnstr("Lionel", "ne", 4) != ft_strnstr("Lionel", "ne", 4))
		printf("4\n");
    if (strnstr("Lionel", "ne", 5) != ft_strnstr("Lionel", "ne", 5))
		printf("5\n");
    if (strnstr("aaabcabcd", "aabc", 8) != ft_strnstr("aaabcabcd", "aabc", 8))
		printf("5\n");
	printf("%s, %s\n", strnstr("aaabcabcd", "aabc", -3), ft_strnstr("aaabcabcd", "aabc", -3));
	printf("fin");
    return (0);
}
