#include "libft.h"
// n = عدد الحروف التي نريد مقارنتها
int ft_strncmp(const char*s1 , const char*s2 , size_t n){
size_t i ;
i=0 ;
while(i < n && (s1[i] != '\0' || s2[i] != '\0')){
    if(s1[i] != s2[i]){
        return ((unsigned char )s1[i] - (unsigned char)s2[i] );
    }
    i++;
}
return 0 ;
}

/*

أمثلة توضيحية
مثال 1: نصان متساويان
c
ft_strncmp("Hello", "Hello", 5)
i	i < 5?	s1[i]	s2[i]	متساويان؟
0	نعم	'H'	'H'	نعم
1	نعم	'e'	'e'	نعم
2	نعم	'l'	'l'	نعم
3	نعم	'l'	'l'	نعم
4	نعم	'o'	'o'	نعم
5	لا → تنتهي الحلقة			
→ ترجع 0
*/