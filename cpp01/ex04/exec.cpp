/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   exec.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: marvin <marvin@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/24 12:05:04 by marvin            #+#    #+#             */
/*   Updated: 2026/03/24 12:05:04 by marvin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "exec.hpp"
#include <fstream>
#include <iostream>

int replaceInFile(std::string filename, std::string s1, std::string s2)
{
	// Abrir el archivo para lectura
	std::ifstream inputFile(filename.c_str());
	
	// Validar que el archivo se abrió correctamente
	if (!inputFile.is_open())
	{
		std::cerr << "Error: Cannot open file '" << filename << "'" << std::endl;
		return (-1);
	}
	
	// Leer todo el contenido del archivo en un string
	std::string content;
	std::string line;
	
	while (std::getline(inputFile, line))
	{
		content += line;
		content += "\n";  // Añadir newline que getline remover
	}
	
	// Cerrar el archivo de lectura
	inputFile.close();
	
	// Remover el último newline si el archivo terminaba con newline
	if (!content.empty() && content[content.length() - 1] == '\n')
	{
		content.erase(content.length() - 1);
	}
	
	// Reemplazar todas las ocurrencias de s1 por s2
	// No se puede usar std::string::replace, hacerlo manualmente
	std::string result;
	size_t pos = 0;
	size_t found;
	
	// Validar que s1 no esté vacío
	if (s1.empty())
	{
		std::cerr << "Error: s1 (search string) cannot be empty" << std::endl;
		return (-1);
	}
	
	while ((found = content.find(s1, pos)) != std::string::npos)
	{
		// Añadir la parte antes del match
		result += content.substr(pos, found - pos);
		// Añadir el reemplazo (s2)
		result += s2;
		// Mover la posición después del match
		pos = found + s1.length();
	}
	
	// Añadir el resto del contenido
	result += content.substr(pos);
	
	// Crear el nombre del archivo de salida
	std::string outputFilename = filename + ".replace";
	
	// Abrir el archivo para escritura
	std::ofstream outputFile(outputFilename.c_str());
	
	// Validar que el archivo se abrió correctamente
	if (!outputFile.is_open())
	{
		std::cerr << "Error: Cannot create file '" << outputFilename << "'" << std::endl;
		return (-1);
	}
	
	// Escribir el contenido reemplazado
	outputFile << result;
	
	// Cerrar el archivo
	outputFile.close();
	
	std::cout << "File '" << outputFilename << "' created successfully." << std::endl;
	return (0);
}
