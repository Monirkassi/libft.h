#include "libft.h"

char *ft_strnstr(const char *haystack , const char *needle , size_t len )
{
 size_t i ;
 size_t j;
    if(needle[0] == '\0')
    return((char*)haystack);
    i = 0 ; 
    while(i < len && haystack[i] != '\0')
{
    j= 0;
        while(haystack[i + j ] == needle[j] && i + j < len )
    {
            if(needle[j + 1] == '\0')
                return((char*)&haystack[i]);
    j++;
    }
    i++;
}
    return(NULL);
}
/*
i = 0: haystack[0] = 'H' ≠ '\0' و i < 11 → نعم
       (نتحقق من التطابق)
       j = 0
       haystack[0] == needle[0]? 'H' == 'W'? لا
       i = 1

i = 1: haystack[1] = 'e' ≠ '\0' → نعم
       'e' == 'W'? لا
       i = 2

i = 2: 'l' == 'W'? لا → i = 3
i = 3: 'l' == 'W'? لا → i = 4
i = 4: 'o' == 'W'? لا → i = 5
i = 5: ' ' == 'W'? لا → i = 6

i = 6: haystack[6] = 'W' ≠ '\0' → نعم
       j = 0
       haystack[6] == needle[0]? 'W' == 'W'? نعم
         → j = 1
         needle[1] = 'o' ≠ '\0' → نكمل
       haystack[7] == needle[1]? 'o' == 'o'? نعم
         → j = 2
         needle[2] = 'r' ≠ '\0' → نكمل
       haystack[8] == needle[2]? 'r' == 'r'? نعم
         → j = 3
         needle[3] = 'l' ≠ '\0' → نكمل
       haystack[9] == needle[3]? 'l' == 'l'? نعم
         → j = 4
         needle[4] = 'd' ≠ '\0' → نكمل
       haystack[10] == needle[4]? 'd' == 'd'? نعم
         → j = 5
         needle[5] == '\0'? نعم → نرجع &haystack[6]
*/