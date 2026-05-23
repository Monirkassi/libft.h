#include "libft.h"

t_list *ft_lstlast(t_list *lst)
//       ↑              ↑
//       |              |
//   ترجع مؤشر      القائمة التي نبحث فيها
//   إلى عقدة
{
    // if (!lst) return (NULL);
    // !lst تعني "إذا كانت lst تساوي NULL"
    // NULL تعني قائمة فارغة (لا توجد عقد)
    // لا يوجد "آخر عقدة" في قائمة فارغة → نرجع NULL
    if (!lst)
        return (NULL);
    
    // while (lst->next)
    // lst->next تعني "العقدة التالية"
    // الشرط صحيح طالما هناك عقدة تالية (ليست NULL)
    // نتوقف عندما نصل إلى عقدة next = NULL (آخر عقدة)
    while (lst->next)
    {
        // lst = lst->next;
        // نحرك المؤشر إلى العقدة التالية
        // مثال: إذا كنا في العقدة A، ننتقل إلى B
        lst = lst->next;
    }
    
    // return (lst);
    // الآن lst يشير إلى العقدة التي next = NULL
    // هذه هي آخر عقدة في القائمة
    return (lst);
}