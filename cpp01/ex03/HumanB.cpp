/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   HumanB.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: marvin <marvin@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/24 12:04:26 by marvin            #+#    #+#             */
/*   Updated: 2026/03/24 12:04:26 by marvin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "HumanB.hpp"

// Constructor: inicializa sin arma (weapon = nullptr)
HumanB::HumanB(std::string name) : name(name), weapon(nullptr)
{
}

HumanB::~HumanB(void)
{
}

// setWeapon(): asigna un arma usando el puntero
// Convertimos la referencia a puntero con &
void HumanB::setWeapon(Weapon& weapon)
{
	this->weapon = &weapon;
}

void HumanB::attack(void)
{
	// Verificamos que tenga arma antes de atacar
	if (this->weapon)
	{
		// Usamos -> para acceder a métodos a través del puntero
		std::cout << name << " attacks with their " << weapon->getType() << std::endl;
	}
	else
	{
		std::cout << name << " has no weapon!" << std::endl;
	}
}
