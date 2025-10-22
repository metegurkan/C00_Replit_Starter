#include <unistd.h>

static void	put_char(char c) { write(1, &c, 1); }

void	ft_putnbr(int nb)
{
	long n = nb;
	if (n < 0) { put_char('-'); n = -n; }
	if (n >= 10) { ft_putnbr((int)(n / 10)); }
	put_char((char)('0' + (n % 10)));
}
