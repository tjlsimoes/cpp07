/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tjorge-l < tjorge-l@student.42lisboa.co    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/08 16:42:50 by tjorge-l          #+#    #+#             */
/*   Updated: 2025/09/08 17:03:36 by tjorge-l         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "iter.hpp"

int	main(void)
{
	int array[6] = {1, 2, 3, 4, 5, 6};
	::iter(array, sizeof(array) / sizeof(array[0]), print_elem);

	std::cout << std::endl;

	std::string char_array[3] = {"Hello", "World", "!"};
	::iter(char_array, sizeof(char_array) / sizeof(char_array[0]), print_elem);

	std::cout << std::endl;
	
	return (0);
}