/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Zombie.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: marvin <marvin@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/24 12:01:54 by marvin            #+#    #+#             */
/*   Updated: 2026/03/24 12:01:54 by marvin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Zombie.hpp"

// Constructor: inicializa el zombie con el nombre pasado
Zombie::Zombie(std::string name) : name(name)
{
	// Usamos initializer list (name(name)) para inicializar el atributo
	// Esto es más eficiente que asignación en el cuerpo
}

// Destructor: se ejecuta automáticamente cuando el zombie es destruido
// En stack: se destruye al salir del scope
// En heap: se destruye cuando llamamos a delete
Zombie::~Zombie(void)
{
	std::cout << name << " is destroyed" << std::endl;
}

// announce(): el zombie se anuncia diciendo su nombre y haciendo ruido
void Zombie::announce(void)
{
	std::cout << name << ": BraiiiiiiinnnzzzZ..." << std::endl;
}
