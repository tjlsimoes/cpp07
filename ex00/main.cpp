/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tjorge-l <tjorge-l@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/08 16:42:50 by tjorge-l          #+#    #+#             */
/*   Updated: 2025/10/12 15:38:38 by tjorge-l         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "whatever.hpp"
#include <iostream>

int	main(void)
{
	int	a = 2;
	int	b = 3;

	::swap(a,b);
	std::cout << "a = " << a << ". b = " << b << std::endl;
	std::cout << "min(a, b) = " << ::min(a,b) << std::endl;
	std::cout << "max(a, b) = " << ::max(a,b) << std::endl;


	std::string c = "chaine1";
	std::string d = "chaine2";

	std::cout << "c = " << c << ". d = " << d << std::endl;
	std::cout << "min(c, d) = " << ::min(c, d) << std::endl;
	std::cout << "max(c, d) = " << ::max(c, d) << std::endl;

	float	e = 2.3;
	float	f = 3.4;

	::swap(e,f);
	std::cout << "e = " << e << ". f = " << f << std::endl;
	std::cout << "min(e, f) = " << ::min(e,f) << std::endl;
	std::cout << "max(e, f) = " << ::max(e,f) << std::endl;

	
	return (0);
}