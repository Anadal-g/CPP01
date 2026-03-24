/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: marvin <marvin@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/24 12:03:33 by marvin            #+#    #+#             */
/*   Updated: 2026/03/24 12:03:33 by marvin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include <string>

int main(void)
{
	// Variables
	std::string str = "HI THIS IS BRAIN";
	
	// Puntero: almacena la DIRECCIÓN de memoria de str
	// Sintaxis: tipo* nombreVariable = &variable;
	// & = "dirección de"
	std::string* stringPTR = &str;
	
	// Referencia: es un ALIAS al objeto original
	// Sintaxis: tipo& nombreVariable = variable;
	// Una referencia no puede cambiar de objetivo una vez creada
	std::string& stringREF = str;
	
	std::cout << "=== MEMORY ADDRESSES ===" << std::endl;
	
	// Dirección de memory de la variable str
	// & se usa aquí para obtener la dirección
	std::cout << "Address of str:      " << &str << std::endl;
	
	// Dirección almacenada en el puntero
	// El puntero contiene la misma dirección que &str
	std::cout << "Address in stringPTR: " << stringPTR << std::endl;
	
	// Dirección de la referencia
	// La referencia apunta a la misma dirección que str
	std::cout << "Address in stringREF: " << &stringREF << std::endl;
	
	std::cout << "\n=== VALUES ===" << std::endl;
	
	// Valor de la variable
	std::cout << "Value of str:        " << str << std::endl;
	
	// Valor apuntado por el puntero
	// * se usa para DESREFERENCIAR (acceder al valor)
	std::cout << "Value via stringPTR: " << *stringPTR << std::endl;
	
	// Valor de la referencia
	// Una referencia se usa como una variable normal (sin *)
	std::cout << "Value via stringREF: " << stringREF << std::endl;
	
	return (0);
}

/*
EXPLICACIÓN DE CONCEPTOS:

1. VARIABLE (str):
   - Ocupa un espacio en memoria
   - Puedes acceder directamente a su valor
   - Tiene una dirección de memoria

2. PUNTERO (stringPTR):
   - Es una variable que almacena una dirección de memoria
   - Para obtener la dirección: &variable
   - Para acceder al valor: *puntero (desreferencia)
   - Un puntero puede cambiar a qué apunta
   - Puede ser nullptr (sin apuntar a nada)

3. REFERENCIA (stringREF):
   - Es un alias o "otro nombre" para la variable original
   - No almacena la dirección como un puntero
   - Se accede como una variable normal (sin *)
   - NO puede cambiar de objetivo una vez creada
   - NO puede ser "null" o sin inicializar

DIFERENCIAS CLAVE:
┌─────────────┬────────────────────┬────────────────┐
│   Aspecto   │      Puntero       │   Referencia   │
├─────────────┼────────────────────┼────────────────┤
│ Sintaxis    │ tipo* ptr = &var   │ tipo& ref=var  │
│ Acceso      │ *ptr               │ ref            │
│ Reasignable │ Sí                 │ No             │
│ Puede anular│ Sí (nullptr)       │ No             │
│ Seguridad   │ Menos              │ Más            │
└─────────────┴────────────────────┴────────────────┘
*/
