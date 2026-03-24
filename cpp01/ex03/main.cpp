/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: marvin <marvin@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/24 12:04:40 by marvin            #+#    #+#             */
/*   Updated: 2026/03/24 12:04:40 by marvin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Weapon.hpp"
#include "HumanA.hpp"
#include "HumanB.hpp"

int main(void)
{
	// CASO 1: HumanA con REFERENCIA
	std::cout << "=== HumanA (with REFERENCE) ===" << std::endl;
	{
		Weapon club = Weapon("crude spiked club");
		HumanA bob("Bob", club);  // Pasa la referencia al arma
		
		bob.attack();
		// Cambiamos el arma original
		club.setType("some other type of club");
		bob.attack();  // Bob ve el cambio porque usa referencia
	}
	
	std::cout << std::endl;
	
	// CASO 2: HumanB con PUNTERO
	std::cout << "=== HumanB (with POINTER) ===" << std::endl;
	{
		Weapon club = Weapon("crude spiked club");
		HumanB jim("Jim");  // Sin arma inicial
		
		jim.setWeapon(club);  // Asigna un arma posteriormente
		jim.attack();
		// Cambiamos el arma original
		club.setType("some other type of club");
		jim.attack();  // Jim ve el cambio porque usa puntero al original
	}
	
	return (0);
}

/*
DIFERENCIA CLAVE ENTRE HumanA y HumanB:

HumanA (REFERENCIA):
- Requisito: debe tener arma en construcción
- Acceso: weapon.getType() (directo)
- Operador: . (punto)
- Cambios en el arma original se reflejan automáticamente

HumanB (PUNTERO):
- Flexible: puede no tener arma inicialmente
- Acceso: weapon->getType() (desreferencia)
- Operador: -> (flecha)
- Cambios en el arma original se reflejan automáticamente

CUÁNDO USAR CADA UNO:
- REFERENCIA: cuando el objeto DEBE existir siempre
- PUNTERO: cuando el objeto PUEDE o NO existir, o puede cambiar
*/
