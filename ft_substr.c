#include "libft.h"

char *ft_substr(const char *s , unsigned start , size_t len )

{

    char *str ;

    size_t i ;

    size_t s_len ;

    if(!s)

    return(NULL);

    s_len = ft_strlen(s);

    if(s_len < start )

    return(ft_strdup(""));

    if(len > s_len - start  )

     len = s_len - start ;

    str = (char*)malloc(sizeof(char) * (len + 1)); //  we add 1 becuase we need the last char be was'\0'

    if(str == NULL)

        return(NULL);

    i = 0 ;

    while(i< len && s[start + i])

    {

        str[i] = s[start + i];

        i++;

    }
    str[i]= '\0'l;

    return(str);

}