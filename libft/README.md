*This project has been created as part of the 42 curriculum by mafouche*

## Description

libft is a library that implements rewrites of some parts of the
C standard library and general purpose of functions to manipulate
strings and linked lists.

## Instructions


Use the make command to build a libft.a file, use make clean to remove
the generated object files, use make fclean to remove the object files
and the libft.a file, use make re to remove the object files and the
libft.a file and build a libft.a


## Functions
0. int ft_isalpha(int c)
    - Tests if the the character c is alphabetic

1. int ft_isdigit(int c)
    - Tests the if the character c is a digit

2. int ft_isalnum(int c)
    - Tests the if the character c is a digit or is alphabetic

3. int ft_isascii(int c)
    - Tests the if the character c is an ascii character

4. int ft_isprint(int c)
    - Tests the if the character c is a printable character

5. int ft_toupper(int c)
    - Returns the uppercase equivalent of c if c is alphabetic,
    or c itself if c isn't alphabetic.

6. int ft_tolower(int c)
    - Returns the lowercase equivalent of c if c is alphabetic,
    or c itself if c isn't alphabetic.

7. size_t ft_strlen(const char *s)
    - Returns the length of the string s.

8. size_t ft_strlcpy(char *dst, const char *src, size_t size)
    - Copies from src to dst, with size being the size of the buffer dst,
    and ensures that the string is null terminated.
    - Returns the total size of the string the ft_strlcpy tried to create.

9. size_t ft_strlcat(char *dst, const char *src, size_t size)
    - Concatenates src and dst, and place the result in dst with size being the
    size of the buffer dst, and ensures that the string is null terminated.
    - Returns the total size of the string the ft_strlcat tried to create.

10. char *ft_strchr(const char *s, int ch)
    - Finds the first occurrence of ch in the string s, and returns the
    pointer to that character in the string, or NULL if the character
    wasn't found.

11. char *ft_strrchr(const char *s, int ch)
    - Finds the last occurrence of ch in the string s, and returns the
    pointer to that character in the string, or NULL if the character
    wasn't found.

12. int	ft_strncmp(const char *s1, const char *s2, size_t n)
    - Compares the first n characters of s1 and s2, returns 0
    if those characters match, a negative value if the first
    found missmatching character in s1 is inferior to the character at the same
    index in s2, and a positive value if if the first found missmatching character in s1 is
    superior to the character at the same index in s2.

13. char *ft_strnstr(const char *big, const char *little, size_t len)
    - Finds the first occurrence of the string little in the string big,
    with len being the maximum length of big.
    - returns the pointer to the first occurrence in the string, or NULL if the little
    wasn't found in big.

14. int	ft_atoi(const char *nptr)
    - Attempts to parse the string in nptr as an intenger and returns
    the parsed integer.

15. void *ft_memset(void *s, int c, size_t n)
    - Writes the character c to the the buffer s, with n being the
    number of characters to write.

16. void ft_bzero(void *s, size_t n)
    - Writes the character '\0' to the the buffer s, with n being the
    number of '\0's to write.

17. void *ft_memcpy(void *dest, const void *src, size_t n)
    - Copies the first n character in src to dest, breaks if 
    dest and src are inside of each other.

18. void *ft_memmove(void *dest, const void *src, size_t n)
    - Copies the first n character in src to dest, supports
    the copy of memory region that interesect.

19. void *ft_memchr(const void *s, int c, size_t n)
    - Finds the first occurence of the character c in the memory 
    region s, with n being the size of the memory region.
    - Return the pointer to the found occurence, or NULL if
    c wasn't found.

20. int	ft_memcmp(const void *s1, const void *s2, size_t n)
    - Compares the first n characters of the memory regions s1 and 
    s2, returns 0 if those characters match, a negative value if the first
    found missmatching character in s1 is inferior to the character at the 
    same index in s2, and a positive value if if the first found missmatching 
    character in s1 is superior to the character at the same index in s2.

21. char *ft_strdup(const char *s)
    - Returns a newly allocated copy of the string s.

22. void *ft_calloc(size_t nmemb, size_t size)
    - Allocates nmemb * size characters and sets all the characters to '\0'.
    - Returns a pointer to the allocated memory.

23. char *ft_substr(char const *s, unsigned int st, size_t l)
    - Returns a newly allocated copy of the string s, starting at
    the index st and of length l.

24. char *ft_strjoin(char const *s1, char const *s2)
    - Returns a newly allocated string containing the concatenation of
    s1 and s2.

25. char *ft_strtrim(char const *s1, char const *set)
    - Returns a newly allocated string containg s1 with
    the characters from set removed from it's start and it's end.

26. char **ft_split(char const *s, char c)
    - Separates the string s by the character c, and returns
    an allocated array containing the separated strings.

27. char *ft_itoa(int n)
    - Allocates a new string containing the string representation 
    of the integer n.

28. char \*ft_strmapi(char const \*s, char (\*f)(unsigned int, char))
    - Applies the function f to all the characters in s, with the
    first argument of f being the index of the character in the string
    and the second argument being the character itself,
    - Returns a string that contains the result of the repeated
    application of f.

29. void ft_striteri(char *s, void (*f)(unsigned int, char*))
    - Applies the function f to all the characters in s, with the
    first argument of f being the index of the character in the string
    and the second argument being a pointer to the charcter in s.

30. void ft_putchar_fd(char c, int fd)
    - Writes the character c to the file descriptor fd.

31. void ft_putstr_fd(char *s, int fd)
    - Writes the string s to the file descriptor fd.

32. void ft_putendl_fd(char *s, int fd)
    - Writes the string s and a line separator to the file descriptor fd.

33. void ft_putnbr_fd(int n, int fd)
    - Writes the string representation of n to the to the file descriptor fd.

34. t_list *ft_lstnew(void *content)
    - Returns a newly allocated linked list node and sets it's content to content.

35. void ft_lstadd_front(t_list **lst, t_list *new)
    - Adds the node new at the start of the linked list lst.

36. unsigned int	ft_lstsize(t_list *lst)
    - Returns the total size of the linked list lst.

37. t_list *ft_lstlast(t_list *lst)
    - Returns the last node of the linked list lst.

38. void ft_lstadd_back(t_list **lst, t_list *new)
    - Adds the node new at the end of the linked list lst.

39. void ft_lstdelone(t_list \*lst, void (\*del)(void\*))
    - Frees the linked list node lst and calls del on the content
    of lst.

40. void ft_lstclear(t_list \*\*lst, void (\*del)(void*))
    - Frees all the nodes that are part of the linked list lst
    and calls del on all the content of the nodes.

41. void ft_lstiter(t_list \*lst, void (\*f)(void \*))
    - Applies the function f to all the content of all
    the nodes that are part of lst.

42. t_list \*ft_lstmap(t_list \*lst, void \*(\*f)(void \*), void (\*del)(void \*))
    - Applies the function f to all the content of the nodes in linked list lst,
    and returns a newly allocated linked list with the content of each node
    containing the result of f.
    - If an allocation fails, del is used to delete the content of the newly 
    allocated nodes.

## Resources

[koor](https://koor.fr) C standard library documentation

[man7](https://man7.org) Another C standard library documentation

[manpages](https://fr.manpages.org/) Another C standard library documentation

Everything was written by myself without any AI assistance, a
tester (that I will obviously NOT share here) I also built myself
was used to verify the library.
