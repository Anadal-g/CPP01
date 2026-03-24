/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Harl.hpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: marvin <marvin@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/24 12:23:57 by marvin            #+#    #+#             */
/*   Updated: 2026/03/24 12:23:57 by marvin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef HARL_HPP
#define HARL_HPP

#include <string>
#include <iostream>
// Clase Harl: automatiza las quejas de Harl usando punteros a funciones miembro
// El objetivo es demostrar cómo usar pointers to member functions
// sin hacer un bosque de if/else if/else

class Harl
{
private:
	// Métodos privados para cada nivel de queja
	void debug(void);
	void info(void);
	void warning(void);
	void error(void);

public:
	// Constructor y destructor
	Harl(void);
	~Harl(void);
	
	// Método público que llama al método privado apropiado
	// según el nivel pasado como parámetro
	void complain(std::string level);
};

#endif
