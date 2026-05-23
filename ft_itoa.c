#include "libft.h"

static int get_len(int  s ){
size_t len ;
len = 0 ;
if(s <= 0) return(1);
while(s != 0 )
{
    s /= 10 ;
    len++;
}
    
    return(len);
}
char *ft_itoa(int n )
{
    char *str ;
    size_t len;
    long nbr ;
    nbr = n ;
    len = get_len(nbr);
    str = (char*)malloc(sizeof(char) * (len +1));
    if(!str) return(NULL);
    str[len] = '\0';
    if(nbr == '0')
     str[0]= '0';
    if(nbr < 0)
     {
        str[0]= '-';
        nbr = -nbr;
     }
     while(nbr > 0)
     {
        str[len - 1] = (nbr % 10 ) + '0' ;
        nbr/=10;
        len--; 
     }
     return(str);
}