/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   exec.hpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: marvin <marvin@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/24 12:05:12 by marvin            #+#    #+#             */
/*   Updated: 2026/03/24 12:05:12 by marvin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef EXEC_HPP
#define EXEC_HPP

#include <string>

// Función que lee el archivo y realiza el reemplazo
// filename: nombre del archivo a leer
// s1: string a buscar
// s2: string con el que reemplazar
// Retorna 0 si éxito, -1 si error
int replaceInFile(std::string filename, std::string s1, std::string s2);

#endif
