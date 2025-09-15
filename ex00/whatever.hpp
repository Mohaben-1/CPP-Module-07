/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   whatever.hpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mohaben- <mohaben-@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/13 17:33:34 by mohaben-          #+#    #+#             */
/*   Updated: 2025/09/15 12:12:01 by mohaben-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef WHATEVER_HPP
#define WHATEVER_HPP

#include <iostream>

template<typename T>
void	swap(T& val1, T& val2)
{
	T	tmp = val1;

	val1 = val2;
	val2 = tmp;
}


template<typename T>
const T&	min(T& val1, T& val2)
{
	if (val1 < val2)
		return (val1);
	return (val2);
}

template<typename T>
const T&	max(T& val1, T& val2)
{
	if (val1 > val2)
		return (val1);
	return (val2);
}

#endif