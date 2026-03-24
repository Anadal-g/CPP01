/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   zombieHorde.cpp                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: marvin <marvin@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/24 12:03:09 by marvin            #+#    #+#             */
/*   Updated: 2026/03/24 12:03:09 by marvin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Zombie.hpp"

Zombie* zombieHorde(int N, std::string name)
{
	// new[] asigna un array de N Zombie en el HEAP
	// Esto es más eficiente que asignar cada uno individualmente
	Zombie* horde = new Zombie[N];
	
	// Inicializamos cada zombie con el nombre que pasamos
	for (int i = 0; i < N; i++)
	{
		horde[i].setName(name);
	}
	
	return (horde);
}
