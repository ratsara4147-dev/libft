*This project has been created as part of the 42 curriculum by karatsar.*

## Description
Libft is a personal library in C.
In this "libft" project, we were asked to create functions that should resemble the original and implement them in a ".h" file so we could use them later.
In my opinion, the goal of this project was to teach us to understand and grasp the usefulness of these functions and also to facilitate their use thanks to "makefile" and "libft.h".

## Instructions
make = generates the static file libft.a

make clean = deletes all .o object files

make fclean = deletes all .o object files and libft.a file

make re = recompile the entire project

For use it, include the following header in your source files : #include "libft.h", and compile your program with the libft.a file.

An example of comand :

	make
	
	cc my_program.c libft.a

## Resources
Official documentation of the libc (man <function>) and internet searches

thanks to the help of my friends at 42 and other older students

AI has also helped me a lot, particularly by informing me and helping me learn certain concepts.

## Presentation of the functions we have put in our library
The library contains several categories of functions:

# 1-Libc functions:
Reimplementations of standard C functions such as:

	ft_isalpha	ft_memmove	ft_strncmp
	ft_isdigit	ft_strlcpy	ft_memchr
	ft_isalnum	ft_strlcat	ft_memcmp
	ft_isascii	ft_toupper	ft_strnstr
	ft_isprint	ft_tolower	ft_atoi
	ft_strlen	ft_strchr
	ft_memset	ft_strrchr
	ft_bzero	ft_memcpy

# 2-Additionnal functions:
Utility functions not present in libc:

	ft_substr	ft_strtrim
	ft_strjoin	ft_strmapi
	ft_itoa		ft_putchar_fd
	ft_strmapi	ft_putendl_fd
	ft_striteri	ft_putnbr_fd
	ft_putstr_fd

REMARK:
	fd = file descriptor

# 3-Linked list functions
Here is the complete definition of the structure, plus a typedef we were supposed to use
It can be found in the "libft.h" file along with the function declarations

	typedef struct s_list
	{
		void *content;
		struct s_list *next;
	} t_list;

Functions to manipulate linked lists:
	ft_lstnew
	ft_lstsize
	ft_lstlast
	ft_lstadd_front
	ft_lstadd_back
	ft_lstdelone
	ft_lstclear
	ft_lstiter
	ft_lstmap

## the description of the Makefile

The Makefile is a file used to automate the compilation and management of files in a C project. It allows the creation of object files (.o), static libraries (.a) and the cleaning of automatically generated files.
Automatic compilation of .c files:
	Source files are listed in a variable (e.g., SRCS).
	Each .c file is compiled to .o using a generic rule:
		%.o: %.c
			$(CC) $(CFLAGS) -c $< -o $@

Creating the static library:
		$(NAME): $(OBJS) $(HEADER)
			ar rcs $@ $^

Dependency Management:
	The Makefile uses variables and rules to recompile only the modified files.
		OBJS = $(SRCS:.c=.o)

## the description of the library

The main objective of this project is to create a personal C library named "libft.h", which is the name of a file.
This file is then compiled, along with all the other ".c" files that have been created, using the "make" command and the "Makefile", which contains everything necessary to make it executable.
At the end of this compilation, we obtain an executable file "libft.a" and many other ".o" files obtained from each ".c" file.

the file "libft.h" is used to declare everything your libft contains.
It includes:
	function prototypes (ft_strlen, ft_strdup, etc.)
	structures (t_list, for example)
	necessary includes (#include <unistd.h>, <stdlib.h>, …)

Without it, you would get errors like:
	implicit declaration of function
the file "libft.a" is a static archive that contains the compiled code of all your functions (.o files grouped together).
It is generated with:
	ar rcs $@ $^ (command that is located in our Makefile)

Conclusion:
	libft.h:	Declarations (what exists)
	libft.a:	Compiled implementations (how it works)
