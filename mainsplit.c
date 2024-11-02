#include "libft.h"
#include <stdio.h>

void	f_test(char **tab)
{
    int i = 0;
    if (tab != NULL)
    {   
        while (tab[i] != NULL)
        {   
            printf("%s\n", tab[i]);
            free(tab[i]);
            i++;
        }   
    }   
    free(tab);
}

int main(void)
{
    char const *s; 
    char    **tab;
    s = NULL;
    tab = ft_split(s, ' ');
	f_test(tab);
    tab = ft_split("", ' ');
	f_test(tab);
    tab = ft_split("l ioneletnoel", ' ');
	printf("l io\n");
	f_test(tab);
    tab = ft_split(" lioenel   et   noel  ", ' ');
	f_test(tab);
    return (0);
}

