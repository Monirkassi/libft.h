#include "libft.h"
void ft_bzero(void *b , size_t len)
{
    ft_memset(b , 0 , len );
   /*
   here we dont uesd ft_memset()
   size_t i ;
   unsigned char *ptr ;
   ptr = (unsigned char *)b ;
   i = 0 ;
   while(i<len)
   {
   ptr[i] = 0;
   i++;
   }
   */
}