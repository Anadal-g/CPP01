/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: marvin <marvin@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/24 12:01:02 by marvin            #+#    #+#             */
/*   Updated: 2026/03/24 12:01:02 by marvin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Zombie.hpp"

int main(void)
{
	// EJEMPLO 1: randomChump - STACK allocation
	std::cout << "--- STACK allocation (randomChump) ---" << std::endl;
	randomChump("Alice");
	// Alice se destruye aquí automáticamente
	
	std::cout << std::endl;
	
	// EJEMPLO 2: newZombie - HEAP allocation
	std::cout << "--- HEAP allocation (newZombie) ---" << std::endl;
	Zombie* zombie1 = newZombie("Bob");
	zombie1->announce();
	// Debemos liberar memoria manualmente
	delete zombie1;
	
	std::cout << std::endl;
	
	// EJEMPLO 3: Múltiples zombies en heap
	std::cout << "--- Multiple HEAP zombies ---" << std::endl;
	Zombie* zombie2 = newZombie("Charlie");
	Zombie* zombie3 = newZombie("David");
	
	zombie2->announce();
	zombie3->announce();
	
	// Liberar ambos
	delete zombie2;
	delete zombie3;
	
	std::cout << std::endl;
	std::cout << "Program ended" << std::endl;
	
	return (0);
}
