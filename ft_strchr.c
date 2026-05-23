#include "libft.h"

char *ft_strchr(const char *s , int carctor){
    int i ;
    i = 0;
    while(s[i] != '\0'){
       if(s[i] == (char) carctor )
       return((char*)&s[i]);
        i++;
    } 
    if(s[i] == '\0')
    return((char*)&s[i]);
 return (NULL) ;
}
