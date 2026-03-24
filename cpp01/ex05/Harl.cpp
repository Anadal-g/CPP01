/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Harl.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: marvin <marvin@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/24 12:23:51 by marvin            #+#    #+#             */
/*   Updated: 2026/03/24 12:23:51 by marvin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Harl.hpp"
#include <iostream>

// Constructor
Harl::Harl(void)
{
}

// Destructor
Harl::~Harl(void)
{
}

// Métodos privados - cada uno representa un nivel de queja

void Harl::debug(void)
{
	std::cout << "[ DEBUG ]" << std::endl;
	std::cout << "I love having extra bacon for my 7XL-double-cheese-triple-pickle-"
		"special-ketchup burger. I really do!" << std::endl;
}

void Harl::info(void)
{
	std::cout << "[ INFO ]" << std::endl;
	std::cout << "I cannot believe adding extra bacon costs more money. You didn't put "
		"enough bacon in my burger! If you did, I wouldn't be asking for more!" << std::endl;
}

void Harl::warning(void)
{
	std::cout << "[ WARNING ]" << std::endl;
	std::cout << "I think I deserve to have some extra bacon for free. I've been coming for "
		"years, whereas you started working here just last month." << std::endl;
}

void Harl::error(void)
{
	std::cout << "[ ERROR ]" << std::endl;
	std::cout << "This is unacceptable! I want to speak to the manager now." << std::endl;
}

// Método público que usa punteros a funciones miembro
// para llamar el método privado apropiado
void Harl::complain(std::string level)
{
	// Estructura para mapear niveles a punteros de funciones miembro
	// typedef para facilitar la lectura
	typedef void (Harl::*HarlMethodPtr)(void);
	
	// Estructura que contiene un nivel y su puntero a función asociado
	struct HarlLevel
	{
		std::string level;
		HarlMethodPtr method;
	};
	
	// Array de niveles y sus métodos asociados
	HarlLevel levels[4] = {
		{ "DEBUG", &Harl::debug },
		{ "INFO", &Harl::info },
		{ "WARNING", &Harl::warning },
		{ "ERROR", &Harl::error }
	};
	
	// Recorrer el array buscando el nivel que coincida
	for (int i = 0; i < 4; i++)
	{
		if (levels[i].level == level)
		{
			// Llamar al método usando el puntero a función miembro
			// Sintaxis: (this->*pointer)();
			(this->*levels[i].method)();
			return;
		}
	}
	
	// Si no encuentra el nivel, mostrar mensaje de error
	std::cout << "[ UNKNOWN ]" << std::endl;
	std::cout << "Harl received an unknown level: " << level << std::endl;
}
