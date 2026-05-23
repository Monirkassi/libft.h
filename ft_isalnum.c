#include "libft.h"

int ft_isalnum( int carctor ){
   if(ft_isalpha(carctor) || ft_isdigit(carctor))
    return(1);

  return 0;
}