/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Array.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mohaben- <mohaben-@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/15 12:18:50 by mohaben-          #+#    #+#             */
/*   Updated: 2025/09/15 13:05:31 by mohaben-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef ARRAY_HPP
#define ARRAY_HPP

#include <iostream>

template<typename T>
class	Array
{
	private:
		unsigned int	_size;
		T				*arr;
	public:
		Array();
		Array(unsigned int n);
		Array(const Array& copy);
		Array&	operator=(const Array& copy);
		~Array();

		T&	operator[](int i);
		T	operator[](int i) const;
		unsigned int	size() const;
};

#include "Array.tpp"

#endif
