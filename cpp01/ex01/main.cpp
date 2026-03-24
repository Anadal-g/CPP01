/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: marvin <marvin@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/24 12:02:35 by marvin            #+#    #+#             */
/*   Updated: 2026/03/24 12:02:35 by marvin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Zombie.hpp"

int main(void)
{
	// Crear una horda de 5 zombies todos nombrados "Zombie"
	std::cout << "--- Creating Horde of 5 Zombies ---" << std::endl;
	Zombie* horde = zombieHorde(5, "Zombie");
	
	// Cada uno tiene su propio nombre en la horda
	// Podemos personalizarlos si queremos
	horde[0].setName("Alice");
	horde[1].setName("Bob");
	horde[2].setName("Charlie");
	horde[3].setName("David");
	horde[4].setName("Eve");
	
	std::cout << "\n--- Making Horde Announce ---" << std::endl;
	for (int i = 0; i < 5; i++)
	{
		horde[i].announce();
	}
	
	std::cout << "\n--- Destroying Horde ---" << std::endl;
	delete[] horde;
	
	std::cout << "\nProgram ended" << std::endl;
	
	return (0);
}
