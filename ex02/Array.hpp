/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Array.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tjorge-l <tjorge-l@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/08 17:56:00 by tjorge-l          #+#    #+#             */
/*   Updated: 2025/10/13 09:48:07 by tjorge-l         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef ARRAY_HPP
# define ARRAY_HPP
#include <stdlib.h>
#include <exception>
template <typename T>
class Array
{
	private:
		T		*array;
		size_t	length;
	public:
		Array() : array(NULL), length(0)
		{};

		Array(unsigned int n) : array(new T[n]), length(n) 
		{};

		Array(const Array &other)			// Construction by copy
		{
			array = new T[other.size()];
			length = other.size();
			for (size_t i = 0; i < other.size(); i++)
				array[i] = other.array[i];
		};

		Array	&operator=(const Array &other)
		{
			if (this != &other)
			{
				if (array)
					delete[] array;
				length = 0;
				array = new T[other.size()];
				length = other.size();
				for (size_t i = 0; i < other.size(); i++)
					array[i] = other.array[i];
			}
			return (*this);
		};

		~Array()
		{
			delete[] array;
		};

		T	&operator[](size_t index)
		{
			if (index >= size())
				throw std::exception();
			return (array[index]);
		};

		size_t	size() const
		{
			return (length);
		};
};


#endif
