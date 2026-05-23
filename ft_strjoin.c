#include "libft.h"
char *ft_strjoin(const char *fs , const char *ss )
{
char *n_str ;
size_t i ;
size_t j ;
    i = 0 ;
    j = 0 ;
    if(!fs || !ss)
        return(ft_strdup(""));
    n_str= (char*)malloc(sizeof(char) *((ft_strlen(fs)) + (ft_strlen(ss)) + 1));
    if(n_str == NULL)
        return(NULL);
    while(fs[i])
    {
        n_str[i] = fs[i];
        i++;
    }
    while(ss[j]){
        n_str[i + j ] = ss[j];
        j++;
    }
    n_str[i+j] = '\0';
 
    return(n_str);
}