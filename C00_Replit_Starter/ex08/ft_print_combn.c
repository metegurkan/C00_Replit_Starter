#include <unistd.h>

static void	print_digits(int *d, int n, int is_last)
{
	for (int i = 0; i < n; i++)
	{
		char c = (char)('0' + d[i]);
		write(1, &c, 1);
	}
	if (!is_last) write(1, ", ", 2);
}

static void	rec(int idx, int n, int start, int *d)
{
	for (int x = start; x <= 9; x++)
	{
		d[idx] = x;
		if (idx == n - 1)
		{
			int is_last = (d[0] == 10 - n) && (d[n - 1] == 9);
			print_digits(d, n, is_last);
		}
		else
			rec(idx + 1, n, x + 1, d);
	}
}

void	ft_print_combn(int n)
{
	int d[10];
	if (n <= 0 || n >= 10) return;
	rec(0, n, 0, d);
}
