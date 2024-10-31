#include <stdio.h>
#include <string.h>

int main(void)
{
    char    *str;

    str = "noeeeeeeeeeeeeeel";
    printf("%s", ft_strdup(str));
    printf("%d", errno);
    printf("%s", strdup(str));
    return (0);
}
