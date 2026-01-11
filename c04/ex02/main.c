/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_forty-two.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: drown-ed <drown-ed@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 8888/88/88 88:88:88 by drown-ed          #+#    #+#             */
/*   Updated: 8888/88/88 88:88:88 by drown-ed         ###   ########.SP       */
/*                                                                            */
/* ************************************************************************** */

#include <limits.h>
#include <unistd.h>

void	ft_putnbr(int nb);


void ft_putstr_nl(char *s)
{
    while (*s)
        write(1, s++, 1);
    write(1, "\n", 1);
}

#define COLOR_RED     "\033[31m"
#define COLOR_GREEN   "\033[32m"
#define COLOR_BLUE    "\033[34m"
#define COLOR_RESET   "\033[0m"

void print_color(char *color_code, unsigned int len)
{
    write(1, color_code, len);
}

int main(void)
{
    ft_putstr_nl("--- Testando ft_putnbr ---");
    ft_putstr_nl("\nCaso 1: INT_MIN (-2147483648)");
    write(1, "Esperado: -2147483648 -> Recebido: ", 35);
    print_color(COLOR_RED, sizeof(COLOR_RED) - 1);
    ft_putnbr(INT_MIN);
    print_color(COLOR_RESET, sizeof(COLOR_RESET) - 1);
    ft_putstr_nl("");
    ft_putstr_nl("\nCaso 2: Numero Negativo (-42)");
    write(1, "Esperado: -42 -> Recebido: ", 27);
    print_color(COLOR_RED, sizeof(COLOR_RED) - 1);
    ft_putnbr(-42);
    print_color(COLOR_RESET, sizeof(COLOR_RESET) - 1);
    ft_putstr_nl("");
    ft_putstr_nl("\nCaso 3: Zero (0)");
    write(1, "Esperado: 0 -> Recebido: ", 25);
    print_color(COLOR_BLUE, sizeof(COLOR_BLUE) - 1);
    ft_putnbr(0);
    print_color(COLOR_RESET, sizeof(COLOR_RESET) - 1);
    ft_putstr_nl("");
    ft_putstr_nl("\nCaso 4: Numero Positivo (42)");
    write(1, "Esperado: 42 -> Recebido: ", 26);
    print_color(COLOR_GREEN, sizeof(COLOR_GREEN) - 1);
    ft_putnbr(42);
    print_color(COLOR_RESET, sizeof(COLOR_RESET) - 1);
    ft_putstr_nl("");
    ft_putstr_nl("\nCaso 5: INT_MAX (2147483647)");
    write(1, "Esperado: 2147483647 -> Recebido: ", 34);
    print_color(COLOR_GREEN, sizeof(COLOR_GREEN) - 1);
    ft_putnbr(INT_MAX);
    print_color(COLOR_RESET, sizeof(COLOR_RESET) - 1);
    ft_putstr_nl("");
    ft_putstr_nl("\n--- Testes Adicionais ---");
    ft_putstr_nl("\nCaso 6: Numero de 1 digito (7)");
    write(1, "Esperado: 7 -> Recebido: ", 25);
    print_color(COLOR_GREEN, sizeof(COLOR_GREEN) - 1);
    ft_putnbr(7);
    print_color(COLOR_RESET, sizeof(COLOR_RESET) - 1);
    ft_putstr_nl("");
    ft_putstr_nl("\nCaso 7: Numero de 1 digito negativo (-9)");
    write(1, "Esperado: -9 -> Recebido: ", 26);
    print_color(COLOR_RED, sizeof(COLOR_RED) - 1);
    ft_putnbr(-9);
    print_color(COLOR_RESET, sizeof(COLOR_RESET) - 1);
    ft_putstr_nl("");
    ft_putstr_nl("\nCaso 8: Numero grande (123456789)");
    write(1, "Esperado: 123456789 -> Recebido: ", 33);
    print_color(COLOR_GREEN, sizeof(COLOR_GREEN) - 1);
    ft_putnbr(123456789);
    print_color(COLOR_RESET, sizeof(COLOR_RESET) - 1);
    ft_putstr_nl("");
    return (0);
}
