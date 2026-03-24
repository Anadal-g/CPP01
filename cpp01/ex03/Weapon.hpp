/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Weapon.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: marvin <marvin@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/24 12:04:58 by marvin            #+#    #+#             */
/*   Updated: 2026/03/24 12:04:58 by marvin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef WEAPON_HPP
#define WEAPON_HPP

#include <iostream>
#include <string>

// Clase Weapon: representa un arma
// Demuestra cómo usar getters y setters
class Weapon
{
private:
	std::string type;  // Tipo de arma (atributo privado)

public:
	// Constructor: inicializa el arma con un tipo
	Weapon(std::string type);
	
	// Destructor
	~Weapon(void);
	
	// getType(): retorna una referencia CONSTANTE al tipo
	// Constante: no podemos modificar el tipo a través de esto
	// Referencia: evita copiar el string completo (más eficiente)
	const std::string& getType(void) const;
	
	// setType(): cambia el tipo del arma
	void setType(std::string newType);
};

#endif
