#include "libft.h"
char *ft_strdup(const char *s1)
{
    char *copy ;
    size_t len ;
    size_t i;

    len = ft_strlen(s1);
    copy = (char*)malloc(sizeof(char) * (len + 1));
    if(copy == NULL )
        return(NULL);

    i = 0 ;
    while(s1[i])
    {
        copy[i] = s1[i];
        i++;
    }
    copy[i] = '\0';
    return(copy);
}