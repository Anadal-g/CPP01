/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: marvin <marvin@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/24 12:24:05 by marvin            #+#    #+#             */
/*   Updated: 2026/03/24 12:24:05 by marvin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Harl.hpp"

int main(void)
{
	Harl harl;
	
	std::cout << "=== Testing Harl's complaints ===" << std::endl << std::endl;
	
	// Probar todos los niveles válidos
	harl.complain("DEBUG");
	std::cout << std::endl;
	
	harl.complain("INFO");
	std::cout << std::endl;
	
	harl.complain("WARNING");
	std::cout << std::endl;
	
	harl.complain("ERROR");
	std::cout << std::endl;
	
	// Probar un nivel inválido
	std::cout << "=== Testing invalid level ===" << std::endl << std::endl;
	harl.complain("INVALID");
	std::cout << std::endl;
	
	// Prueba adicional: case sensitive
	std::cout << "=== Testing case sensitivity ===" << std::endl << std::endl;
	harl.complain("debug");  // minúscula
	std::cout << std::endl;
	
	return (0);
}
