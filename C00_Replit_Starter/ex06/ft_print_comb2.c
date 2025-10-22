#include <unistd.h>

static void	put_pair(int a, int b, int last)
{
	char buf[7];
	buf[0] = (a / 10) + '0';
	buf[1] = (a % 10) + '0';
	buf[2] = ' ';
	buf[3] = (b / 10) + '0';
	buf[4] = (b % 10) + '0';
	if (!last) { buf[5] = ','; buf[6] = ' '; write(1, buf, 7); }
	else { write(1, buf, 5); }
}

void	ft_print_comb2(void)
{
	int a, b;
	for (a = 0; a <= 98; a++)
		for (b = a + 1; b <= 99; b++)
			put_pair(a, b, (a == 98 && b == 99));
}
