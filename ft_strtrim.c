#include "libft.h"
static int ft_is_in_set(char s , const char *set)
{
size_t i ;
i = 0;
while(set[i]){
    if(set[i] == s )
        return(1);
    i++;
}
return(0);
}

char *strtrim(const char *s , const char *set )
{
    char *str ;
    size_t start ;
    size_t end ;
    if(!s || !set)
        return(NULL);
    start = 0 ;
    while(s[start] &&  ft_is_in_set(s[start],set)){
        start++;
    }
    end = ft_strlen(s);
    while(end> start && ft_is_in_set(s[(end - 1 )],set) ){
        end--;
    }
    str = ft_substr(s , start , end - start  );
    return(str);
    
}