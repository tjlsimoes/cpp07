/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   iter.hpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tjorge-l < tjorge-l@student.42lisboa.co    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/08 17:56:17 by tjorge-l          #+#    #+#             */
/*   Updated: 2025/09/08 17:56:18 by tjorge-l         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef ITER_HPP
# define ITER_HPP
#include <stdlib.h>
#include <iostream>

template <typename T>
void	print_elem(T x)
{
	std::cout << x << " ";
}

template<typename T>
void	iter(T array[], size_t size, void (*f)(const T))
{
	for (size_t i = 0; i < size; i++)
		f(array[i]);
}

#endif