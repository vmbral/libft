# Libft

<p>
  <img src="https://img.shields.io/badge/42-Project-0f766e?style=flat-square&logo=42&logoColor=white" alt="42 project" />
  <img src="https://img.shields.io/badge/language-C-00599C?style=flat-square&logo=c&logoColor=white" alt="C" />
  <img src="https://img.shields.io/badge/build-Make-427819?style=flat-square&logo=gnumake&logoColor=white" alt="Make" />
</p>

> This project has been created as part of the 42 curriculum by **alnour**.

## Description

**Libft** is the foundational project of the 42 curriculum: a personal C library (`libft.a`) that reimplements a set of standard libc functions and adds utilities for string manipulation, memory management, file-descriptor output, and singly linked lists.

Everything is written from scratch to build a solid understanding of pointers, manual memory management, dynamic allocation, and reusable C code that supports the rest of the 42 cursus.

## Build

The library is built with `cc`, `make`, and the mandatory flags `-Wall -Wextra -Werror`.

| Command | What it does |
| :--- | :--- |
| `make` or `make all` | Compiles every source file and creates `libft.a` |
| `make clean` | Removes compiled object files (`.o`) |
| `make fclean` | Removes object files and `libft.a` |
| `make re` | Rebuilds the library from scratch (`fclean` + `all`) |

## Usage

Include the header in your source file:

```c
#include "libft.h"
```

Link the static library when compiling:

```bash
cc main.c -L. -lft -o my_program
```

## Functions

### Part 1 — Libc reimplementations

| Category | Functions |
| :--- | :--- |
| Character checks | `ft_isalpha` · `ft_isdigit` · `ft_isalnum` · `ft_isascii` · `ft_isprint` |
| Case conversion | `ft_toupper` · `ft_tolower` |
| Strings | `ft_strlen` · `ft_strlcpy` · `ft_strlcat` · `ft_strchr` · `ft_strrchr` · `ft_strncmp` · `ft_strnstr` · `ft_strdup` |
| Memory | `ft_memset` · `ft_bzero` · `ft_memcpy` · `ft_memmove` · `ft_memchr` · `ft_memcmp` · `ft_calloc` |
| Conversion | `ft_atoi` |

### Part 2 — Additional utilities

| Category | Functions |
| :--- | :--- |
| Allocation & formatting | `ft_substr` · `ft_strjoin` · `ft_strtrim` · `ft_split` · `ft_itoa` |
| String mapping & iteration | `ft_strmapi` · `ft_striteri` |
| File-descriptor output | `ft_putchar_fd` · `ft_putstr_fd` · `ft_putendl_fd` · `ft_putnbr_fd` |

### Part 3 — Linked lists

| Function | Description |
| :--- | :--- |
| `ft_lstnew` | Creates and initializes a new list node |
| `ft_lstadd_front` | Prepends a node to the beginning of a list |
| `ft_lstsize` | Counts the total number of elements in a list |
| `ft_lstlast` | Returns the final node of a list |
| `ft_lstadd_back` | Appends a node to the end of a list |
| `ft_lstdelone` | Deallocates a node's content with a custom `del` function, then frees the node |
| `ft_lstclear` | Clears and frees an entire list |
| `ft_lstiter` | Applies a function to every node's content |
| `ft_lstmap` | Builds a new list by applying a function to each node's content |

## Resources

- [C Programming — Pointers Course (freeCodeCamp)](https://youtu.be/zuegQmMdy8M) — pointers, memory, and dynamic allocation
- [Makefile Tutorial by Example](https://makefiletutorial.com/) — writing clean Makefiles
- [Linux Programmer's Manual](https://man7.org/linux/man-pages/) — libc function specifications
- [GNU C Library Documentation](https://www.gnu.org/software/libc/manual/) — memory and string routines
- [libftTester](https://github.com/Tripouille/libftTester) and [Libftest](https://github.com/jtoty/Libftest) — community testers

## AI Usage Disclosure

In accordance with 42 curriculum guidelines, AI tools (**Gemini**, **NotebookLM**, and **Claude**) were utilized as learning assistants during this project. Specifically, AI was used for:

- **Concept clarification** — understanding memory alignment, function pointers, and edge-case behavior in libc standards.
- **Debugging assistance** — diagnosing build failures, test suite errors (e.g., `libftTester`), and memory leaks detected by Valgrind.
- **Test design** — brainstorming edge cases such as `NULL` pointers, extreme integer bounds, and allocation failures.

AI tools were used strictly for learning and reasoning support; no function code or library logic was directly generated or copied.
