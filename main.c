#include "ft_printf.h"
#include <limits.h>
	//int b = 2700;
	
	//close (1);
	//int c = ft_printf("%d\n", 600);
	//int c = fflush(stdout);
	//dprintf(2, "%d", c);
	//printf("%d", c);
	//printf("qbcd% //(9damo null terminator)"); should print the string but returns -1
int main(void)
{
    int a;
    int b;

    a = ft_printf("Hello %d %s %x %%\n", -42, "world", 255);
    b = printf("Hello %d %s %x %%\n", -42, "world", 255);

    dprintf(2, "ft_printf returned: %d\n", a);
    dprintf(2, "printf returned: %d\n", b);
}