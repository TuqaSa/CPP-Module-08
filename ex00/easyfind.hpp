/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   easyfind.hpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tsaeed < tsaeed@student.42amman.com >      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/03 20:20:15 by tsaeed            #+#    #+#             */
/*   Updated: 2026/05/06 21:44:31 by tsaeed           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef EASYFIND_HPP
#define EASYFIND_HPP

#include <algorithm>
#include <exception>
#include <iostream>

/**
 * @brief Function template to find the first occurrence of a value in a container
 * @param container The container to search in
 * @param value The value to search for
 * @return Iterator pointing to the found element
 * @throws std::runtime_error if the value is not found
 */
template<typename T>
typename T::iterator easyfind(T &container, int value);

#include "easyfind.tpp"

#endif

