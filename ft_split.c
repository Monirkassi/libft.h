#include "ibft.h"
// we make free for malloc 
static char **free_malloc( char **res , int index ){
    while(index >= 0){
        free(res[index]);
        index --;
    }
    free(res);
    return (NULL);
}
// we make the count word 
int count_word(const char *s , char c){
    size_t i ;
    size_t count ;
    i = 0;
    count = 0;
    if(!s) return(0);
    while(s[i])
    {
        while(s[i] && s[i] == c)
        i++;
        if(s[i])
        {
            count++;
            while(s[i] && s[i] != c)
            i++;
        }
        
    }
    return(count);
}
char **ft_spilt(const char *s , char c )
{
    char **result ;
    size_t i ;
    size_t start ;
    size_t index_w ;
    i =0 ;
    index_w = 0 ;
    if(!s) return(NULL);
    result = (char**)malloc(sizeof(char*) * (count_word(s,c) + 1 ));
    if(!result) return(NULL);
    while(index_w < count_word(s , c))
    {
        while(s[i] && s[i] == c )
        i++;
        
        start = i ;
        if(s[i]){
            while(s[i] && s[i] != c )
            i++;
        }
        result[index_w] = ft_substr(s , start , i - start );
        if(!result) return(free_malloc(result , index_w));
        index_w++;
    }
    result[index_w] = NULL;
    return(result);
}