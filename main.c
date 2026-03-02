#include <stdio.h>
#include "ft_printf.h"

int fonk(const char *str, ...)
{
	va_list list;
	int i = 0;
	va_start(list, str);
	int sonuc = va_arg(list, int);
	while(str[i])
	{
		if (str[i] == '+')
			sonuc += va_arg(list, int);
		if (str[i] == '*')
			sonuc *= va_arg(list, int);
		i++;
	}
	va_end(list);
	return(sonuc);
}
int main()
{
	ft_printf("%d\n", fonk("+*", 2, 10,4));
}
	// int a;
	// a = ft_printf("merhaba ben yeşim %p\n", 243);
	// ft_printf("toplam karakter sayisi %d\n", a);

