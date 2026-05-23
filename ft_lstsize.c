#include "libft.h"

int ft_lstsize(t_list *lst)
{
    int count;
    
    count = 0;
    // -------------------------------------------------------------
    // مثال: القائمة head → [A] → [B] → [C] → NULL
    // -------------------------------------------------------------
    
    // التكرار 1: lst = A (ليس NULL)
    //   lst = lst->next → A ينتقل إلى B
    //   count = 1
    //
    // التكرار 2: lst = B (ليس NULL)
    //   lst = lst->next → B ينتقل إلى C
    //   count = 2
    //
    // التكرار 3: lst = C (ليس NULL)
    //   lst = lst->next → C ينتقل إلى NULL
    //   count = 3
    //
    // التكرار 4: lst = NULL → الشرط while (lst) = false → نخرج
    while (lst)
    {
        lst = lst->next;
        count++;
    }
    
    // count الآن = 3
    return (count);
}