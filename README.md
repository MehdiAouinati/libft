# Libft

Hey there! 👋  
This is my **Libft** project, part of the 42/1337 School curriculum. The goal was simple but challenging: **rebuild some of the standard C library functions from scratch** and get a solid grasp of pointers, memory management, and strings in C.  

It’s been a great journey into the fundamentals of C programming, and I’m excited to share it here.

---

## Why Libft?
Before this project, I used functions like `strlen` or `strcpy` without thinking about how they actually work.  
With Libft, I learned how to:

- Handle memory safely using `malloc` and `free`  
- Work with pointers and pointer arithmetic  
- Manipulate strings efficiently  
- Build reusable code from scratch  
- Work at a **lower level with memory**, using functions like:
  - `ft_memcpy` – copy memory byte by byte  
  - `ft_memmove` – safely move overlapping memory blocks  
  - `ft_memset` – set memory to a specific value  
  - `ft_bzero` – clear memory blocks  
- Understand how memory is **organized and managed in C**, which helped me debug and optimize my code  

This gave me a much deeper understanding of **how data is stored in memory**, how to manipulate it efficiently, and how low-level operations work under the hood.

---

## What’s Inside?

### Part 1: Reimplemented C Standard Library Functions
Here’s a quick look at the basics I covered:

- `ft_strlen`, `ft_strcpy`, `ft_strcmp`, `ft_strdup`
- `ft_atoi`, `ft_isalpha`, `ft_isdigit`, `ft_isalnum`, `ft_isascii`, `ft_isprint`
- Memory helpers: `ft_memset`, `ft_bzero`, `ft_memcpy`, `ft_memmove`, `ft_memcmp`, `ft_memchr`
- And more…

These are the foundations that any C developer should know.

### Part 2: Extra Utilities
I also added some handy functions to make life easier:

- `ft_substr` – get a substring  
- `ft_strjoin` – combine two strings  
- `ft_split` – split a string by a delimiter  
- `ft_itoa` – convert an integer to a string  
- `ft_strtrim` – trim characters from the start and end of a string  
- `ft_putchar_fd`, `ft_putstr_fd`, `ft_putendl_fd`, `ft_putnbr_fd` – write to any file descriptor  

### Bonus: Linked List Functions
I went a step further and implemented a small linked list library:

- `ft_lstnew`, `ft_lstadd_front`, `ft_lstadd_back`  
- `ft_lstsize`, `ft_lstlast`  
- `ft_lstdelone`, `ft_lstclear`, `ft_lstiter`, `ft_lstmap`  

It was a great way to practice dynamic memory management and data structures.

---

## How to Use

1. Clone this repo:

```bash
git clone https://github.com/MehdiAouinati/libft.git
cd libft
make 
