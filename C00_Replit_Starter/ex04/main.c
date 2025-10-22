/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   42 Piscine - C00 helper (for local testing only)                         */
/*                                                                            */
/*   NOTE: Do NOT submit main.c files to Moulinette.                          */
/*                                                                            */
/* ************************************************************************** */
#include <unistd.h>
void	ft_is_negative(int n);

int main(void)
{
	ft_is_negative(-42);
	write(1, "\n", 1);
	ft_is_negative(0);
	write(1, "\n", 1);
	ft_is_negative(42);
	write(1, "\n", 1);
	return 0;
}
