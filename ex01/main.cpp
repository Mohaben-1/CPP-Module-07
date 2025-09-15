/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mohaben- <mohaben-@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/13 17:52:39 by mohaben-          #+#    #+#             */
/*   Updated: 2025/09/15 12:09:00 by mohaben-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "iter.hpp"

template<typename T>
void	inc(T& x)
{
	++x;
}

template<typename T>
void	print(T& x)
{
	std::cout << x << " ";
}

int	main(void)
{
	const char	const_arr[] = {'a', 'b', 'c'};
	int			arr[] = {1, 2, 3};

	std::cout << "arr before increment: ";
	iter(arr, 3, print<int>);
	std::cout << std::endl;

	iter(arr, 3, inc<int>);

	std::cout << "arr after increment:  ";
	iter(arr, 3, print<int>);
	std::cout << std::endl;

	std::cout << "const arr: ";
	iter(const_arr, 3, print<const char>);
	std::cout << std::endl;

	return (0);
}
