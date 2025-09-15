/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Array.tpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mohaben- <mohaben-@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/15 12:28:10 by mohaben-          #+#    #+#             */
/*   Updated: 2025/09/15 13:01:59 by mohaben-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Array.hpp"

template<typename T>
Array<T>::Array() : _size(0), arr(NULL)
{
	std::cout << "Array default construction called" << std::endl;
}

template<typename T>
Array<T>::Array(unsigned int n) : _size(n), arr(new T[n])
{
	std::cout << "Array construction called" << std::endl;
}

template<typename T>
Array<T>::Array(const Array<T>& copy) : _size(copy._size)
{
	arr = new T[_size];
	for (unsigned int i = 0; i < _size; i++)
		arr[i] = copy.arr[i];
	std::cout << "Array copy construction called" << std::endl;
}

template<typename T>
Array<T>&	Array<T>::operator=(const Array<T>& copy)
{
	if (this != &copy)
	{
		_size = copy._size;
		delete [] arr;
		arr = new T[_size];
		for (unsigned int i = 0; i < _size; i++)
			arr[i] = copy.arr[i];
	}
	std::cout << "Array copy assignment operator called" << std::endl;
	return (*this);
}

template<typename T>
Array<T>::~Array()
{
	delete [] arr;
	std::cout << "Array destructor called" << std::endl;
}

template<typename T>
T&	Array<T>::operator[](int i)
{
	if (i < 0 || i >= (int)_size)
		throw (std::exception());
	return (arr[i]);
}

template<typename T>
T	Array<T>::operator[](int i) const
{
	if (i < 0 || i >= (int)_size)
		throw (std::exception());
	return (arr[i]);
}

template<typename T>
unsigned int	Array<T>::size() const
{
	return (_size);
}
