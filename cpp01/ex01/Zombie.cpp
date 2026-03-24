/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Zombie.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: marvin <marvin@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/24 12:02:51 by marvin            #+#    #+#             */
/*   Updated: 2026/03/24 12:02:51 by marvin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Zombie.hpp"

// Constructor por defecto (necesario para crear arrays)
// Sin parámetros, el nombre será vacío
Zombie::Zombie(void) : name("")
{
}

// Constructor con nombre
Zombie::Zombie(std::string name) : name(name)
{
}

// Destructor
Zombie::~Zombie(void)
{
	// Si el nombre está vacío, no imprimimos nada
	if (!name.empty())
		std::cout << name << " is destroyed" << std::endl;
}

void Zombie::announce(void)
{
	std::cout << name << ": BraiiiiiiinnnzzzZ..." << std::endl;
}

void Zombie::setName(std::string newName)
{
	name = newName;
}
