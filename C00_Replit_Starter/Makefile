CC      = gcc
CFLAGS  = -Wall -Wextra -Werror
BIN_DIR = bin

EXES = ex00 ex01 ex02 ex03 ex04 ex05 ex06 ex07 ex08

.PHONY: all clean $(EXES) run help

all: $(EXES)

$(BIN_DIR):
	@mkdir -p $(BIN_DIR)

ex00: $(BIN_DIR)
	$(CC) $(CFLAGS) ex00/ft_putchar.c ex00/main.c -o $(BIN_DIR)/ex00

ex01: $(BIN_DIR)
	$(CC) $(CFLAGS) ex01/ft_print_alphabet.c ex01/main.c -o $(BIN_DIR)/ex01

ex02: $(BIN_DIR)
	$(CC) $(CFLAGS) ex02/ft_print_reverse_alphabet.c ex02/main.c -o $(BIN_DIR)/ex02

ex03: $(BIN_DIR)
	$(CC) $(CFLAGS) ex03/ft_print_numbers.c ex03/main.c -o $(BIN_DIR)/ex03

ex04: $(BIN_DIR)
	$(CC) $(CFLAGS) ex04/ft_is_negative.c ex04/main.c -o $(BIN_DIR)/ex04

ex05: $(BIN_DIR)
	$(CC) $(CFLAGS) ex05/ft_print_comb.c ex05/main.c -o $(BIN_DIR)/ex05

ex06: $(BIN_DIR)
	$(CC) $(CFLAGS) ex06/ft_print_comb2.c ex06/main.c -o $(BIN_DIR)/ex06

ex07: $(BIN_DIR)
	$(CC) $(CFLAGS) ex07/ft_putnbr.c ex07/main.c -o $(BIN_DIR)/ex07

ex08: $(BIN_DIR)
	$(CC) $(CFLAGS) ex08/ft_print_combn.c ex08/main.c -o $(BIN_DIR)/ex08

run:
	@if [ -z "$$EX" ]; then echo "Usage: make run EX=ex0X"; exit 1; fi; \
	make $$EX && ./$(BIN_DIR)/$$EX

clean:
	rm -rf $(BIN_DIR)
