# 📚 Libft – 42 Irbid Project

> *This project is part of the 42 curriculum at 42 Irbid.*

---

## 🧾 Description

**Libft** is one of the foundational projects in the **42 Network** curriculum, completed at **42 Irbid**.

The objective of this project is to recreate a personal version of the standard C library (**libc**) by reimplementing essential functions, along with additional utility functions.

This project helps build a deep understanding of:

* Memory management
* Strings and arrays
* Pointers and low-level operations
* Writing clean and reusable C code

Instead of relying on existing libraries, all functions are written from scratch to understand how they work internally.

---

## ⚙️ Compilation

To compile the library, run:

```bash
make
```

This will generate the static library:

```
libft.a
```

---

## 🛠️ Makefile Rules

* `make` or `make all` → Compile the library
* `make clean` → Remove object files (`.o`)
* `make fclean` → Remove object files and `libft.a`
* `make re` → Recompile everything from scratch

---

## 🚀 Usage

Include the header in your project:

```c
#include "libft.h"
```

Compile with:

```bash
gcc main.c -L. -lft
```

---

## 📦 Library Content

### 🔹 Part 1 – Libc Functions

Reimplementation of standard C library functions with the `ft_` prefix.

#### Character checks:

* ft_isalpha
* ft_isdigit
* ft_isalnum
* ft_isascii
* ft_isprint

#### String manipulation:

* ft_strlen
* ft_strchr
* ft_strrchr
* ft_strncmp
* ft_strnstr
* ft_strlcpy
* ft_strlcat
* ft_strdup

#### Memory manipulation:

* ft_memset
* ft_bzero
* ft_memcpy
* ft_memmove
* ft_memchr
* ft_memcmp

#### Case conversion:

* ft_toupper
* ft_tolower

#### Conversion:

* ft_atoi

---

### 🔹 Part 2 – Additional Functions

Custom utility functions:

* ft_substr → Extract substring
* ft_strjoin → Join two strings
* ft_calloc → Allocate and zero memory

---

## 🧪 Technical Constraints

* Compiled with: `-Wall -Wextra -Werror`
* No global variables
* Each function in a separate file
* Only allowed functions are used
* Library created using `ar` (no libtool)
* Output: `libft.a`

---

## 🎓 About 42 Irbid

This project was developed as part of the **42 Irbid** program — a peer-to-peer, project-based coding school that focuses on practical software engineering skills and problem-solving.

---

## 📚 Resources

* Linux manual pages (`man strlen`, etc.)
* [cppreference.com](https://en.cppreference.com)
* *The C Programming Language* – Kernighan & Ritchie
* 42 official subject & documentation

---

## 🤖 Use of AI Tools

AI tools (such as ChatGPT) were used for:

* Understanding concepts (e.g., `memcpy` vs `memmove`)
* Clarifying edge cases
* Supporting learning and debugging

⚠️ All implementations were written, tested, and validated independently.

---

## ✨ Author

Developed by a student at **42 Irbid** as part of the 42 curriculum.

