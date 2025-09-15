/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mohaben- <mohaben-@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/15 12:57:53 by mohaben-          #+#    #+#             */
/*   Updated: 2025/09/15 13:05:54 by mohaben-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Array.hpp"
#include <string>

int	main(void)
{
	std::cout << "----- Test int array -----\n";
	Array<int>	intArr(5);
	for (int i = 0; i < 5; i++)
		intArr[i] = i * 10;

	std::cout << "Original intArr: ";
	for (unsigned int i = 0; i < intArr.size(); i++)
		std::cout << intArr[i] << " ";
	std::cout << std::endl;


	std::cout << "\n----- Test std::string array -----\n";
	Array<std::string> strArr(3);
	strArr[0] = "Hello";
	strArr[1] = "World";
	strArr[2] = "C++";

	for (unsigned int i = 0; i < strArr.size(); i++)
		std::cout << strArr[i] << " ";
	std::cout << std::endl;

	std::cout << "\n----- Testing out-of-bounds exception -----\n";
	try {
		std::cout << strArr[5] << std::endl;
	} catch (std::exception& e) {
		std::cout << "Caught exception: index out of bounds\n";
	}

	return (0);
}
