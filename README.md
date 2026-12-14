*This project has been created as part of the 42 curriculum by alnour.*

## Description

Libft is the foundational project of the 42 school curriculum. The objective is to create a custom C library (`libft.a`) that implements standard C library functions (libc) along with supplementary utilities for memory management, string manipulation, file descriptor operations, and singly linked list management. 

Building this library from scratch provides a deep understanding of standard functions, pointer arithmetic, dynamic memory allocation, and algorithmic structures, creating a reusable toolkit for all subsequent C projects at 42.

## Instructions

### Compilation

The library is compiled using `make` with the mandatory flags `-Wall -Wextra -Werror`:

* `make` or `make all`: Compiles all source files and creates `libft.a`.
* `make clean`: Deletes compiled object files (`.o`).
* `make fclean`: Removes object files and `libft.a`.
* `make re`: Performs a full re-compilation.

### Usage

To integrate `libft.a` into a project, include the header file in your code:

```c
#include "libft.h"
```

When compiling your C executable, link the static library using `cc`:

```bash
cc main.c -L. -lft -o my_program
```

## Resources

### References & Learning Materials
* [C Programming - Pointers Course (YouTube - freeCodeCamp)](https://youtu.be/zuegQmMdy8M) - In-depth guide on memory, pointers, and dynamic memory allocation.
* [Makefile Tutorial by Example](https://makefiletutorial.com/) - Essential guide for writing clean and effective Makefiles.
* [Linux Programmer's Manual (man pages)](https://man7.org/linux/man-pages/) - Detailed specification for standard C libc functions.
* [GNU C Library (glibc) Documentation](https://www.gnu.org/software/libc/manual/) - Implementation guidelines for memory and string routines.

### AI Usage Disclosure
In accordance with 42 curriculum guidelines, AI tools (**Gemini**, **NotebookLM**, and **Claude**) were utilized as learning assistants during this project. Specifically, AI was used for:
* **Concept Clarification**: Understanding memory alignment, function pointers, and edge-case behavior in libc standards.
* **Debugging Assistance**: Diagnosing build failures, test suite errors (e.g., `libftTester`), and memory leaks detected by Valgrind.
* **Test Design**: Brainstorming edge cases (such as NULL pointers, extreme integer bounds, and allocation failures) to test code robustness.

*AI tools were strictly used for learning and reasoning support; no function code or library logic was directly generated or copied.*

## Library Functions

### Part 1: Libc Functions
Re-implementations of standard C library functions:
* **Character Types**: `ft_isalpha`, `ft_isdigit`, `ft_isalnum`, `ft_isascii`, `ft_isprint`
* **String Processing**: `ft_strlen`, `ft_strlcpy`, `ft_strlcat`, `ft_strchr`, `ft_strrchr`, `ft_strncmp`, `ft_strnstr`, `ft_strdup`
* **Memory Management**: `ft_memset`, `ft_bzero`, `ft_memcpy`, `ft_memmove`, `ft_memchr`, `ft_memcmp`, `ft_calloc`
* **Conversions**: `ft_toupper`, `ft_tolower`, `ft_atoi`

### Part 2: Additional Functions
Custom utility functions for strings, formatted numbers, and file descriptors:
* **Allocation & Formatting**: `ft_substr`, `ft_strjoin`, `ft_strtrim`, `ft_split`, `ft_itoa`
* **String Mapping & Iteration**: `ft_strmapi`, `ft_striteri`
* **File Descriptor Output**: `ft_putchar_fd`, `ft_putstr_fd`, `ft_putendl_fd`, `ft_putnbr_fd`

### Part 3: Linked List Functions
Utility functions for managing singly linked lists using the `t_list` structure:
* `ft_lstnew`: Creates and initializes a new list node.
* `ft_lstadd_front`: Prepends a node to the beginning of a list.
* `ft_lstsize`: Counts total elements in a list.
* `ft_lstlast`: Retrieves the final node of a list.
* `ft_lstadd_back`: Appends a node to the end of a list.
* `ft_lstdelone`: Deallocates content and node via a custom deletion function.
* `ft_lstclear`: Clears and frees an entire list.
* `ft_lstiter`: Applies a function to every node's content in a list.
* `ft_lstmap`: Generates a new transformed list by applying a function across nodes.
