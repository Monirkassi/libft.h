#include "libft.h"

void	*ft_memcpy(void *dest, const void *src, size_t n)
{
	unsigned char	*d;
	const unsigned char	*s;
	size_t			i;

	/* 1. حماية: إذا كان الوجهة والمصدر غير موجودين (NULL)، لا نفعل شيئاً. 
	   هذا يمنع البرنامج من الانهيار (Crash) في حالات الخطأ. */
	if (!dest && !src)
		return (0);

	/* 2. التحويل (Casting): 
	   بما أن void* مجهول النوع، نحوله لـ unsigned char* لكي يفهّم الحاسوب 
	   أننا نريد التعامل مع الذاكرة كـ "بايتات" منفردة (كل واحد حجمه 1 بايت). */
	d = (unsigned char *)dest;
	s = (const unsigned char *)src;
	
	i = 0;
	/* 3. حلقة النسخ: 
	   نستمر في نقل البيانات بايت ببايت حتى نصل للعدد المطلوب (n). 
	   لاحظ أننا لا نبحث عن '\0' لأننا ننسخ بيانات خام (Raw Data). */
	while (i < n)
	{
		d[i] = s[i];
		i++;
	}

	/* 4. الإرجاع: 
	   نرجع المؤشر الأصلي dest كما هو متفق عليه في مواصفات الدالة الأصلية. */
	return (dest);
}