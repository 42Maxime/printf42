*This project has been created as part of the 42 curriculum by mafouche*

## Description

My ft_printf is a copy of the real printf function, all flag wasnt implemented, only those are working :

(%c) : print charactere
(%s) : print a string
(%p) : print a pointer
(%d) : print decimal
(%i) : print integer
(%u) : print unsigned integer
(%x) : print hex in lowercase
(%X) : print hex in uppercase
(%%) : print a '%'

Detailed explaination :

When you use ft_printf, he will look in the string if there is a '%'.
If he find one, he will call parserv2 with 'i + 1' which is your charactere after the '%'.
And he will check if it is the charactere 'c', 's' etc .. and then call the right function to print it!!

## Instructions

Use the make command to build a libftprintf.a file, use make clean to remove
the generated object files, use make fclean to remove the object files
and the libftprintf.a file, use make re to remove the object files and the
libftprintf.a file and build a libftprintf.a

## Resources

[koor](https://koor.fr) C standard library documentation

[man7](https://man7.org) Another C standard library documentation

[manpages](https://fr.manpages.org/) Another C standard library documentation

[ibm](https://www.ibm.com/) Another C standard library documentation

[geeksforgeeks](https://www.geeksforgeeks.org/) Another C standard library documentation

Everything was written by myself without any AI assistance, a
tester (that I will obviously NOT share here) I also built myself
was used to verify the library.