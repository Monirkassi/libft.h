#include  "libft.h"
char *ft_strrchr(const char *s , int c ){
    int i;
    i =0 ;
    while(s[i] != '\0')
    i++;

    while( i >= 0){
        if(s[i] == (char)c)
        return (char*)&s[i];
    i-- ;
    }

    return (NULL);
}
 /*
 
مثال عملي: ft_strrchr("Hello", 'l')
text
النص:     H e l l o \0
المؤشر:   0 1 2 3 4   5

الخطوة 1: حساب الطول
i = 0 → 1 → 2 → 3 → 4 → 5 (توقف عند \0)

الخطوة 2: البحث من الخلف
i = 5: s[5] = '\0' != 'l' → i = 4
i = 4: s[4] = 'o' != 'l' → i = 3
i = 3: s[3] = 'l' == 'l' → نرجع &s[3] (عنوان الحرف)

النتيجة: مؤشر إلى آخر 'l' في "Hello"
عند الطباعة: printf("%s", ptr) → "lo"

 */