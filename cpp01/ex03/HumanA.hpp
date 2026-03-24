/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   HumanA.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: marvin <marvin@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/24 12:04:18 by marvin            #+#    #+#             */
/*   Updated: 2026/03/24 12:04:18 by marvin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef HUMANA_HPP
#define HUMANA_HPP

#include "Weapon.hpp"
#include <string>

// HumanA: utiliza REFERENCIA al arma
// VENTAJA: acceso directo al objeto original, no puede ser nullptr
// DESVENTAJA: debe ser inicializado en el constructor
class HumanA
{
private:
	std::string name;
	Weapon& weapon;  // REFERENCIA al arma (no copia)

public:
	// Constructor: HumanA REQUIERE un arma en la construcción
	// La referencia se inicializa en el initializer list
	HumanA(std::string name, Weapon& weapon);
	
	~HumanA(void);
	
	// attack(): imprime cómo ataca con su arma
	void attack(void);
};

#endif
