/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tjorge-l <tjorge-l@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/08 16:42:50 by tjorge-l          #+#    #+#             */
/*   Updated: 2025/10/13 09:46:07 by tjorge-l         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Array.hpp"
#include <iostream>
#include <string>

int	main(void)
{
	Array<int> first;
	Array<int> second(3);
	second[0] = 1;
	second[1] = 2;
	second[2] = 3;
	std::cout << second[0] << std::endl;
	std::cout << second[1] << std::endl;
	std::cout << second[2] << std::endl;
	
	Array<int> third(second);
	std::cout << third[0] << std::endl;
	std::cout << third[1] << std::endl;
	std::cout << third[2] << std::endl;

	Array<std::string> fourth(3);
	fourth[0] = "Hello";
	fourth[1] = "World";
	fourth[2] = "!";
	std::cout << fourth[0] << std::endl;
	std::cout << fourth[1] << std::endl;
	std::cout << fourth[2] << std::endl;

	Array<std::string>	*fifth = new Array<std::string>(2);
	(*fifth)[0] = "Hello";
	(*fifth)[1] = " Dammit!";
	Array<std::string>	*sixth = new Array<std::string>(*fifth);
	delete fifth;
	std::cout << (*sixth)[0] << (*sixth)[1] << std::endl;
	
	Array<std::string>	*seventh = new Array<std::string>(4);
	*seventh = *sixth;
	delete sixth;
	std::cout << (*seventh)[0] << (*seventh)[1] << std::endl;
	delete seventh;
	return (0);
}