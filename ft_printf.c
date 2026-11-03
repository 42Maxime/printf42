/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mafouche <mafouche@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/29 14:46:24 by mafouche          #+#    #+#             */
/*   Updated: 2026/11/03 17:10:57 by mafouche         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	parser_v2(char c, va_list *args, int count)
{
	char	*base;
	int		x;
	int		*p;
	int		*w;

	w = 0;
	base = "0123456789abcdef";
	x = 0;
	p = &x;
	if (c == 'c')
		count += ft_print_char(va_arg(*args, int));
	else if (c == 's')
		count += ft_print_string(va_arg(*args, char *));
	else if (c == 'p')
		count += ft_print_pointer(va_arg(*args, unsigned long), base, p, w);
	else if (c == 'd' || c == 'i')
		count += ft_print_integer(va_arg(*args, int));
	else if (c == 'u')
		count += ft_print_unsigned_decimal(va_arg(*args, unsigned int), p);
	else if (c == 'x' || c == 'X')
		count += ft_print_hex(va_arg(*args, unsigned int), base, c, p);
	else if (c == '%')
		count += ft_print_percent('%');
	return (count);
}

int	ft_printf(const char *format, ...)
{
	int	count;
	unsigned int	i;
	va_list 		args;

	va_start(args, format);
	i = 0;
	count = 0;
	while (format[i])
	{
		if (format[i] == '%')
		{
			count = parser_v2(format[i + 1], &args, count);
			i++;
		}
		else
		{
			write(1, &format[i], 1);
			count++;
		}
		i++;
	}
	va_end(args);
	return (count);
}

/*int main(void)
{
	int a;
	int	b;
	char	s[] = "dawddad";

	a = ft_printf("%p\n", s);
	b = printf("%p\n", s);
	printf("%d | %d", a, b);
}*/
/*int main()
{
	char	s[] = "maxime!";
	//int	i = 12395;
	int	a;
	int	b;

	a = printf("Bonjour dasadw %p\n\n", s);
	b = ft_printf("Bonjour dasadw %p\n\n", s);

	printf("Real : %d\nOwn : %d", a, b);
}*/

/*int	main()
{
	char	s[] = "Maxime F";
	char	c = '1';
	int		i = -42;
	unsigned int	j = 100; 
	ft_printf("{'%s'}\n", s);
	ft_printf("{'%%'}\n");
	ft_printf("{'%c'}\n", c);
	ft_printf("{'%i'}\n", i);
	ft_printf("{'%d'}\n", i);
	ft_printf("{'%u'}\n", j);
	ft_printf("{'%x'}\n", i);
	ft_printf("{'%X'}\n", i);
	ft_printf("{'%p'}\n", s);
	ft_printf("\n\n");
	printf("{'%s'}\n", s);
	printf("{'%%'}\n");
	printf("{'%c'}\n", c);
	printf("{'%i'}\n", i);
	printf("{'%d'}\n", i);
	printf("{'%u'}\n", j);
	printf("{'%x'}\n", i);
	printf("{'%X'}\n", i);
	printf("{'%p'}\n", s);

	int a = printf("\nBonjour %s\n", s);
	int b = ft_printf("\nBonjour %s\n", s);

	printf("%d | %d", a, b);
}*/

/*int main(void)
{
	int ret_orig;
	int ret_ft;

	printf("=== DEBUT DES TESTS %%c ===\n\n");

	// TEST 1
	printf("[TEST 1]\n");
	printf("Orig: |"); ret_orig = printf("%c", '0'); printf("|\n");
	printf("User: |"); ret_ft = ft_printf("%c", '0'); printf("|\n");
	printf("Retours -> Orig: %d | User: %d\n\n", ret_orig, ret_ft);

	// TEST 2
	printf("[TEST 2]\n");
	printf("Orig: |"); ret_orig = printf(" %c ", '0'); printf("|\n");
	printf("User: |"); ret_ft = ft_printf(" %c ", '0'); printf("|\n");
	printf("Retours -> Orig: %d | User: %d\n\n", ret_orig, ret_ft);

	// TEST 3 (Gestion de l'overflow / cast en unsigned char)
	printf("[TEST 3]\n");
	printf("Orig: |"); ret_orig = printf(" %c", '0' - 256); printf("|\n");
	printf("User: |"); ret_ft = ft_printf(" %c", '0' - 256); printf("|\n");
	printf("Retours -> Orig: %d | User: %d\n\n", ret_orig, ret_ft);

	// TEST 4 (Gestion de l'overflow / cast en unsigned char)
	printf("[TEST 4]\n");
	printf("Orig: |"); ret_orig = printf("%c ", '0' + 256); printf("|\n");
	printf("User: |"); ret_ft = ft_printf("%c ", '0' + 256); printf("|\n");
	printf("Retours -> Orig: %d | User: %d\n\n", ret_orig, ret_ft);

	// TEST 5 (Test avec le caractère nul \0 au milieu)
	printf("[TEST 5]\n");
	printf("Orig: |"); ret_orig = printf(" %c %c %c ", '0', 0, '1'); printf("|\n");
	printf("User: |"); ret_ft = ft_printf(" %c %c %c ", '0', 0, '1'); printf("|\n");
	printf("Retours -> Orig: %d | User: %d\n\n", ret_orig, ret_ft);

	// TEST 6
	printf("[TEST 6]\n");
	printf("Orig: |"); ret_orig = printf(" %c %c %c ", ' ', ' ', ' '); printf("|\n");
	printf("User: |"); ret_ft = ft_printf(" %c %c %c ", ' ', ' ', ' '); printf("|\n");
	printf("Retours -> Orig: %d | User: %d\n\n", ret_orig, ret_ft);

	// TEST 7
	printf("[TEST 7]\n");
	printf("Orig: |"); ret_orig = printf(" %c %c %c ", '1', '2', '3'); printf("|\n");
	printf("User: |"); ret_ft = ft_printf(" %c %c %c ", '1', '2', '3'); printf("|\n");
	printf("Retours -> Orig: %d | User: %d\n\n", ret_orig, ret_ft);

	// TEST 8
	printf("[TEST 8]\n");
	printf("Orig: |"); ret_orig = printf(" %c %c %c ", '2', '1', 0); printf("|\n");
	printf("User: |"); ret_ft = ft_printf(" %c %c %c ", '2', '1', 0); printf("|\n");
	printf("Retours -> Orig: %d | User: %d\n\n", ret_orig, ret_ft);

	// TEST 9
	printf("[TEST 9]\n");
	printf("Orig: |"); ret_orig = printf(" 0, '1', '2' "); printf("|\n"); // Correction visuelle pour correspondre à ton pattern
	printf("Orig: |"); ret_orig = printf(" %c %c %c ", 0, '1', '2'); printf("|\n");
	printf("User: |"); ret_ft = ft_printf(" %c %c %c ", 0, '1', '2'); printf("|\n");
	printf("Retours -> Orig: %d | User: %d\n\n", ret_orig, ret_ft);

	printf("=== FIN DES TESTS ===\n");
	return (0);
}*/