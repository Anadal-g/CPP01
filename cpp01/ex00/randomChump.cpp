/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   randomChump.cpp                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: marvin <marvin@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/24 12:01:46 by marvin            #+#    #+#             */
/*   Updated: 2026/03/24 12:01:46 by marvin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Zombie.hpp"

void randomChump(std::string name)
{
	// Sin 'new', el zombie se crea en el STACK
	// Se destruye automáticamente al final de esta función
	Zombie zombie(name);
	zombie.announce();
	// El destructor se llama aquí automáticamente
}
