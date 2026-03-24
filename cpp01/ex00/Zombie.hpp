/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Zombie.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: marvin <marvin@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/24 12:02:06 by marvin            #+#    #+#             */
/*   Updated: 2026/03/24 12:02:06 by marvin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef ZOMBIE_HPP
#define ZOMBIE_HPP

#include <iostream>
#include <string>

// Clase Zombie: representa un zombie con un nombre
// Esta clase demuestra el concepto de stack vs heap allocation
class Zombie
{
private:
	std::string name;  // Atributo privado: nombre del zombie

public:
	// Constructor: inicializa el zombie con un nombre
	Zombie(std::string name);
	
	// Destructor: se llama cuando el zombie es destruido
	// Imprime un mensaje para debugging
	~Zombie(void);
	
	// Función miembro: el zombie anuncia su presencia
	void announce(void);
};

// Declaraciones de funciones globales

// newZombie: crea un zombie en el HEAP y lo retorna
// Es responsabilidad del caller hacer delete para liberar la memoria
Zombie* newZombie(std::string name);

// randomChump: crea un zombie en el STACK y lo hace anunciar
// La memoria se libera automáticamente al salir del scope
void randomChump(std::string name);

#endif
