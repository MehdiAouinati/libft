# libft

![42](https://img.shields.io/badge/42-000000?style=for-the-badge&logo=42&logoColor=white)
![1337](https://img.shields.io/badge/1337-000000?style=for-the-badge&labelColor=000000&color=000000&logoColor=00FF41)
![UM6P](https://img.shields.io/badge/UM6P-d4451e?style=for-the-badge&logoColor=white)
![C](https://img.shields.io/badge/C-00599C?style=for-the-badge&logo=c&logoColor=white)
![Ubuntu](https://img.shields.io/badge/Ubuntu-FF6F3F?style=for-the-badge&logo=ubuntu&logoColor=white)
![Vim](https://img.shields.io/badge/Vim-019733?style=for-the-badge&logo=vim&logoColor=white)

> My first real C library — and probably the most educational project I've done so far.

This is the foundation. Every 42/1337 student builds their own version of the C standard library from scratch, and this is mine. It's the kind of project that forces you to stop copying code from Stack Overflow and actually understand what you're writing.

---

## What is this?

A custom C library containing 43 functions that I'll be using in every future 42 project. No external libraries allowed (except `write`, `malloc`, `free`), no shortcuts.

The functions fall into three categories:
- **Standard libc recreations** — the classics you use every day without thinking
- **String utilities** — things libc should have but doesn't  
- **Linked list operations** — because sometimes arrays aren't enough

---

## The Functions

### Memory

```c
void    *ft_memset(void *s, int c, size_t n);
void    ft_bzero(void *s, size_t n);
void    *ft_memcpy(void *dst, const void *src, size_t n);
void    *ft_memmove(void *dst, const void *src, size_t len);
void    *ft_memchr(const void *s, int c, size_t n);
int     ft_memcmp(const void *s1, const void *s2, size_t n);
void    *ft_calloc(size_t nmemb, size_t size);
```

### Strings

```c
size_t  ft_strlen(const char *s);
size_t  ft_strlcpy(char *dst, const char *src, size_t size);
size_t  ft_strlcat(char *dst, const char *src, size_t size);
char    *ft_strchr(const char *s, int c);
char    *ft_strrchr(const char *s, int c);
int     ft_strncmp(const char *s1, const char *s2, size_t n);
char    *ft_strnstr(const char *big, const char *little, size_t len);
char    *ft_strdup(const char *s);
```

### Character checks & conversions

```c
int     ft_isalpha(int c);
int     ft_isdigit(int c);
int     ft_isalnum(int c);
int     ft_isascii(int c);
int     ft_isprint(int c);
int     ft_toupper(int c);
int     ft_tolower(int c);
int     ft_atoi(const char *nptr);
```

### The useful stuff libc forgot

```c
char    *ft_substr(char const *s, unsigned int start, size_t len);
char    *ft_strjoin(char const *s1, char const *s2);
char    *ft_strtrim(char const *s1, char const *set);
char    **ft_split(char const *s, char c);
char    *ft_itoa(int n);
char    *ft_strmapi(char const *s, char (*f)(unsigned int, char));
void    ft_striteri(char *s, void (*f)(unsigned int, char*));
```

### Output

```c
void    ft_putchar_fd(char c, int fd);
void    ft_putstr_fd(char *s, int fd);
void    ft_putendl_fd(char *s, int fd);
void    ft_putnbr_fd(int n, int fd);
```

### Linked lists

```c
typedef struct s_list
{
    void            *content;
    struct s_list   *next;
}   t_list;

t_list  *ft_lstnew(void *content);
void    ft_lstadd_front(t_list **lst, t_list *new);
void    ft_lstadd_back(t_list **lst, t_list *new);
int     ft_lstsize(t_list *lst);
t_list  *ft_lstlast(t_list *lst);
void    ft_lstdelone(t_list *lst, void (*del)(void *));
void    ft_lstclear(t_list **lst, void (*del)(void *));
void    ft_lstiter(t_list *lst, void (*f)(void *));
t_list  *ft_lstmap(t_list *lst, void *(*f)(void *), void (*del)(void *));
```

---

## Building

```bash
git clone https://github.com/MehdiAouinati/libft.git
cd libft

make        # compiles libft.a
make bonus  # includes linked list functions
make clean  # removes .o files
make fclean # removes everything
make re     # full rebuild
```

## Using it in your projects

```c
#include "libft.h"

int main(void)
{
    char *str = ft_strjoin("Hello, ", "World!");
    ft_putendl_fd(str, 1);
    free(str);
    return (0);
}
```

Compile with:
```bash
cc main.c -L/path/to/libft -lft -I/path/to/libft/includes
```

---

## What I actually learned

**Memory isn't magic.** Before this, I treated `malloc` like a black box. Now I understand what's actually happening when you allocate memory, why you need to track sizes, and why off-by-one errors cause such chaos.

**Pointer arithmetic makes sense now.** Implementing `memmove` with overlapping regions taught me more about pointers than any tutorial ever did.

**Edge cases are everything.** Empty strings, NULL pointers, size of 0, negative numbers in `atoi`... the real work is handling what happens when things go wrong.

**`ft_split` is harder than it looks.** Sounds simple — split a string by a delimiter. But handling multiple delimiters, empty strings between them, memory allocation for an unknown number of substrings, and proper cleanup on failure? That took a while.

**Linked lists clicked.** I understood the concept before, but implementing `ft_lstmap` — which has to create a new list while also being ready to free everything if any allocation fails mid-way — really made it concrete.

---

## Structure

```
libft/
├── includes/
│   └── libft.h
├── src/           # 34 source files
├── src_bonus/     # 9 linked list functions
└── Makefile
```

---

## Notes

- Compiled with `-Wall -Wextra -Werror`
- No memory leaks (checked with valgrind)
- Follows the 42 Norm
