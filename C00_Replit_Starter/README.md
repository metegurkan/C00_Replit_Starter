# 42 C Piscine — C00 (Replit Starter)

This project mirrors the C00 exercises and gives you a quick way to test them in Replit.

## Structure
```
C00_Replit_Starter/
├── ex00/ ... ex08/
│   ├── ft_*.c       (your function to submit)
│   └── main.c       (local testing only; **do not** submit)
├── Makefile         (per-exercise build targets: ex00..ex08)
├── run.sh           (interactive runner)
└── .replit          (default run config for Replit)
```

## Quick Start (on Replit)
1. Create a new **C** Replit.
2. Upload everything in this zip to your Replit (drag & drop).
3. Click **Run** (it will launch `run.sh` interactively).
4. Choose an exercise (ex00..ex08). It will build and run with:
   - `gcc -Wall -Wextra -Werror`

> ⚠️ For Moulinette: only submit the `ft_*.c` files inside each exercise folder. **Never** submit `main.c`, `Makefile`, or `run.sh`.

## Makefile usage (optional)
```sh
# Build just ex05 and run it
make ex05 && ./bin/ex05

# Or, use the helper run target:
make run EX=ex05
```

Happy coding!
