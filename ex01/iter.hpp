/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   iter.hpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tjorge-l <tjorge-l@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/08 17:56:17 by tjorge-l          #+#    #+#             */
/*   Updated: 2025/10/12 15:39:20 by tjorge-l         ###   ########.fr       */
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
void	iter(T array[], const size_t size, void (*f)(const T))
{
	for (size_t i = 0; i < size; i++)
		f(array[i]);
}

#endif