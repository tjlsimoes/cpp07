/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   iter.hpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tjorge-l < tjorge-l@student.42lisboa.co    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/08 17:56:17 by tjorge-l          #+#    #+#             */
/*   Updated: 2025/10/13 11:52:20 by tjorge-l         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef ITER_HPP
# define ITER_HPP
#include <stdlib.h>
#include <iostream>

template<typename T>
void	iter(T array[], const int size, void (*f)(T &))
{
	for (int i = 0; i < size; i++)
		f(array[i]);
}

template<typename T>
void	iter(T array[], const int size, void (*f)(const T &))
{
	for (int i = 0; i < size; i++)
		f(array[i]);
}

#endif