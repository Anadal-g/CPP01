/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   HumanA.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: marvin <marvin@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/24 12:04:10 by marvin            #+#    #+#             */
/*   Updated: 2026/03/24 12:04:10 by marvin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "HumanA.hpp"

// Constructor: inicializa el nombre y la REFERENCIA al arma
HumanA::HumanA(std::string name, Weapon& weapon) : name(name), weapon(weapon)
{
	// La referencia 'weapon' apunta al arma pasada
	// Cualquier cambio en el arma original se reflejará aquí
}

HumanA::~HumanA(void)
{
}

void HumanA::attack(void)
{
	// Usamos la referencia como si fuera un objeto normal (sin *)
	// weapon.getType() nos da el tipo actual del arma
	std::cout << name << " attacks with their " << weapon.getType() << std::endl;
}
