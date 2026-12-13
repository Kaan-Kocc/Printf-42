/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kkoc <kkoc@student.42istanbul.com.tr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/13 21:58:11 by kkoc              #+#    #+#             */
/*   Updated: 2026/12/13 21:58:11 by kkoc             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <limits.h>
#include <stdio.h>
#include "ft_printf.h"

/*
** You do not need this file, you can create your own main.c.
** It is only here to check if there is a difference between the original
** printf and ft_printf.
*/

static void	test_char_string_int(void)
{
	printf("\n===== CHAR =====\n");
	ft_printf("ft_printf: %c\n", 'A');
	printf("printf:    %c\n", 'A');
	printf("\n===== STRING =====\n");
	ft_printf("ft_printf: %s\n", "Hello World");
	printf("printf:    %s\n", "Hello World");
	ft_printf("ft_printf: %s\n", "");
	printf("printf:    %s\n", "");
	printf("\n===== INT =====\n");
	ft_printf("ft_printf: %d\n", 42);
	printf("printf:    %d\n", 42);
	ft_printf("ft_printf: %d\n", -42);
	printf("printf:    %d\n", -42);
	ft_printf("ft_printf: %d\n", 0);
	printf("printf:    %d\n", 0);
	ft_printf("ft_printf: %d\n", INT_MAX);
	printf("printf:    %d\n", INT_MAX);
	ft_printf("ft_printf: %d\n", INT_MIN);
	printf("printf:    %d\n", INT_MIN);
}

static void	test_integer_unsigned_hex(void)
{
	printf("\n===== INTEGER / i =====\n");
	ft_printf("ft_printf: %i\n", 12345);
	printf("printf:    %i\n", 12345);
	ft_printf("ft_printf: %i\n", -12345);
	printf("printf:    %i\n", -12345);
	printf("\n===== UNSIGNED =====\n");
	ft_printf("ft_printf: %u\n", 0);
	printf("printf:    %u\n", 0);
	ft_printf("ft_printf: %u\n", 42);
	printf("printf:    %u\n", 42);
	ft_printf("ft_printf: %u\n", UINT_MAX);
	printf("printf:    %u\n", UINT_MAX);
	printf("\n===== HEX LOWERCASE =====\n");
	ft_printf("ft_printf: %x\n", 0);
	printf("printf:    %x\n", 0);
	ft_printf("ft_printf: %x\n", 42);
	printf("printf:    %x\n", 42);
	ft_printf("ft_printf: %x\n", 255);
	printf("printf:    %x\n", 255);
	ft_printf("ft_printf: %x\n", UINT_MAX);
	printf("printf:    %x\n", UINT_MAX);
}

static void	test_upper_hex_pointer_percent(void)
{
	int	n;

	printf("\n===== HEX UPPERCASE =====\n");
	ft_printf("ft_printf: %X\n", 0);
	printf("printf:    %X\n", 0);
	ft_printf("ft_printf: %X\n", 42);
	printf("printf:    %X\n", 42);
	ft_printf("ft_printf: %X\n", 255);
	printf("printf:    %X\n", 255);
	ft_printf("ft_printf: %X\n", UINT_MAX);
	printf("printf:    %X\n", UINT_MAX);
	printf("\n===== POINTER =====\n");
	n = 42;
	ft_printf("ft_printf: %p\n", &n);
	printf("printf:    %p\n", (void *)&n);
	ft_printf("ft_printf: %p\n", NULL);
	printf("printf:    %p\n", NULL);
	printf("\n===== PERCENT =====\n");
	ft_printf("ft_printf: 100%%\n");
	printf("printf:    100%%\n");
	ft_printf("ft_printf: %% %%%% %%%%\n");
	printf("printf:    %% %%%% %%%%\n");
}

static void	test_mixed_special(void)
{
	printf("\n===== MIXED =====\n");
	ft_printf("ft_printf: %c %s %d %i %u %x %X %%\n",
		'A', "Hello", -42, 42, 42, 42, 42);
	printf("printf:    %c %s %d %i %u %x %X %%\n",
		'A', "Hello", -42, 42, 42, 42, 42);
	printf("\n===== EMPTY STRING / SPECIAL =====\n");
	ft_printf("ft_printf: [%s]\n", "");
	printf("printf:    [%s]\n", "");
	ft_printf("ft_printf: [%c]\n", '\0');
	printf("printf:    [%c]\n", '\0');
	printf("\n===== STRING WITH PERCENT =====\n");
	ft_printf("ft_printf: %s\n", "hello % %");
	printf("printf:    %s\n", "hello % %");
	ft_printf("ft_printf: %s %s %s\n", "hello", "%", "world");
	printf("printf:    %s %s %s\n", "hello", "%", "world");
}

int	main(void)
{
	test_char_string_int();
	test_integer_unsigned_hex();
	test_upper_hex_pointer_percent();
	test_mixed_special();
	printf("\n===== RETURN VALUES =====\n");
	printf("printf return:    %d\n", printf("hello"));
	printf("ft_printf return: %d\n", ft_printf("hello"));
	printf("\nprintf return:    %d\n", printf("%d", 42));
	printf("\nft_printf return: %d\n", ft_printf("%d", 42));
	printf("\nprintf return:    %d\n", printf("%s", "hello"));
	printf("\nft_printf return: %d\n", ft_printf("%s", "hello"));
	return (0);
}
