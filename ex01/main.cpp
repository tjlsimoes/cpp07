/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tjorge-l < tjorge-l@student.42lisboa.co    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/13 11:53:08 by tjorge-l          #+#    #+#             */
/*   Updated: 2025/10/13 11:53:08 by tjorge-l         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "iter.hpp"

class Awesome
{
  public:
    Awesome( void ) : _n( 42 ) { return; }
    int get( void ) const { return this->_n; }
  private:
    int _n;
};

std::ostream & operator<<( std::ostream & o, Awesome const & rhs )
{
  o << rhs.get();
  return o;
}

template< typename T >
void print( T& x )
{
  std::cout << x << std::endl;
  return;
}

int main() {

	int array[6] = {1, 2, 3, 4, 5, 6};
	iter(array, sizeof(array) / sizeof(array[0]), print<int>);

	std::cout << std::endl;

	std::string char_array[3] = {"Hello", "World", "!"};
	iter(char_array, sizeof(char_array) / sizeof(char_array[0]), print<std::string>);

	std::cout << std::endl;

	int tab[] = { 0, 1, 2, 3, 4 };
	Awesome tab2[5];

	const int len = 5;

	iter(tab, len, print<const int>);
	iter(tab2, len, print<Awesome>);

	return 0;
}
