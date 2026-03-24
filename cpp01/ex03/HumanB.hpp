/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   HumanB.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: marvin <marvin@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/24 12:04:32 by marvin            #+#    #+#             */
/*   Updated: 2026/03/24 12:04:32 by marvin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef HUMANB_HPP
#define HUMANB_HPP

#include "Weapon.hpp"
#include <string>

// HumanB: utiliza PUNTERO al arma
// VENTAJA: puede no tener arma inicialmente, más flexible
// DESVENTAJA: puede ser nullptr, requiere desreferencia con ->
class HumanB
{
private:
	std::string name;
	Weapon* weapon;  // PUNTERO al arma (puede ser nullptr)

public:
	// Constructor: HumanB NO requiere un arma inicialmente
	HumanB(std::string name);
	
	~HumanB(void);
	
	// setWeapon(): asigna un arma a este humano
	// Permite cambiar el arma posteriormente
	void setWeapon(Weapon& weapon);
	
	// attack(): imprime cómo ataca
	void attack(void);
};

#endif
