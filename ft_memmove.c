#include "libft.h"

void	*ft_memmove(void *dest, const void *src, size_t n)
{
	unsigned char	*d;
	const unsigned char	*s;

	// 1. الحماية: التأكد من وجود عناوين صالحة
	if (!dest && !src)
		return (NULL);

	// 2. التحويل (Casting): للتعامل مع الذاكرة كبايتات
	d = (unsigned char *)dest;
	s = (const unsigned char *)src;

	/* 3. فحص التداخل:
	   إذا كانت الوجهة (d) تبدأ بعد المصدر (s)، هناك خطر تداخل.
	   لذلك ننسخ من النهاية إلى البداية. */
	if (d > s)
	{
		while (n--)
		{
			d[n] = s[n];
		}
	}
	else
	{
		/* 4. النسخ العادي:
		   إذا لم يكن هناك تداخل، نستخدم memcpy (أو حلقة عادية) 
		   للنسخ من البداية للنهاية. */
		ft_memcpy(d, s, n);
	}

	// 5. إرجاع العنوان الأصلي
	return (dest);
}