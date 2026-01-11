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

#include <stdio.h>

int	ft_recursive_factorial(int nb);

int main()
{
	printf("--- INICIO DOS TESTES DE ft_recursive_factorial ---\n\n");

	printf("### Casos Validos ###\n");
	printf("Fatorial de 0 (Esperado: 1)  -> Resultado: %d\n", ft_recursive_factorial(0));
	printf("Fatorial de 1 (Esperado: 1)  -> Resultado: %d\n", ft_recursive_factorial(1));
	printf("Fatorial de 2 (Esperado: 2)  -> Resultado: %d\n", ft_recursive_factorial(2));
	printf("Fatorial de 3 (Esperado: 6)  -> Resultado: %d\n", ft_recursive_factorial(3));
	printf("Fatorial de 5 (Esperado: 120) -> Resultado: %d\n", ft_recursive_factorial(5));

	printf("\n### Numeros na Casa das Dezenas ###\n");
	printf("Fatorial de 10 (Esperado: 3.628.800) -> Resultado: %d\n", ft_recursive_factorial(10));
	printf("Fatorial de 12 (Esperado: 479.001.600) -> Resultado: %d\n", ft_recursive_factorial(12));

	printf("\n### Casos Invalidos (nb < 0) ###\n");
	printf("Fatorial de -1 (Esperado: 0) -> Resultado: %d\n", ft_recursive_factorial(-1));
	printf("Fatorial de -7 (Esperado: 0) -> Resultado: %d\n", ft_recursive_factorial(-7));
	printf("Fatorial de -20 (Esperado: 0) -> Resultado: %d\n", ft_recursive_factorial(-20));

	printf("\n### Testes de Overflow (Retorno Indefinido) ###\n");
	printf("Fatorial de 13 (Maior que INT_MAX, indefinido) -> Resultado: %d\n", ft_recursive_factorial(13));
	printf("Fatorial de 15 (Maior que INT_MAX, indefinido) -> Resultado: %d\n", ft_recursive_factorial(15));
	printf("Fatorial de 20 (Maior que INT_MAX, indefinido) -> Resultado: %d\n", ft_recursive_factorial(20));

	printf("\n--- FIM DOS TESTES DE ft_recursive_factorial ---\n");
	return (0);
}
