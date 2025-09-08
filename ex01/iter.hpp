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