/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Span.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tsaeed < tsaeed@student.42amman.com >      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/06 21:50:00 by tsaeed            #+#    #+#             */
/*   Updated: 2026/05/06 22:03:20 by tsaeed           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Span.hpp"
#include <climits>
#include <iostream>

/*
** Constructors / Destructors / Assignment operators
*/

Span::Span(unsigned int n) : _maxSize(n)
{
}

Span::~Span(void)
{
}

Span::Span(const Span &src) : _maxSize(src._maxSize), _numbers(src._numbers)
{
}

Span	&Span::operator=(const Span &rhs)
{
	if (this != &rhs)
	{
		_maxSize = rhs._maxSize;
		_numbers = rhs._numbers;
	}
	return (*this);
}

/*
** Public member functions
*/

/**
 * @brief Add a single number to the Span
 * @param nb The number to add
 * @throws std::runtime_error if Span is already full
 */
void	Span::addNumber(int nb)
{
	if (_numbers.size() >= _maxSize)
		throw std::runtime_error("Span is full");
	_numbers.push_back(nb);
}

/**
 * @brief Find the shortest span (minimum difference) between any two numbers
 * @return The shortest span
 * @throws std::runtime_error if less than 2 numbers stored
 */
int		Span::shortestSpan(void)
{
	if (_numbers.size() < 2)
		throw std::runtime_error("Not enough numbers in Span to find a span");

	std::vector<int> sorted(_numbers);
	std::sort(sorted.begin(), sorted.end());

	int shortest = INT_MAX;
	for (size_t i = 1; i < sorted.size(); ++i)
	{
		int span = sorted[i] - sorted[i - 1];
		if (span < shortest)
			shortest = span;
	}
	return (shortest);
}

/**
 * @brief Find the longest span (maximum difference) between any two numbers
 * @return The longest span
 * @throws std::runtime_error if less than 2 numbers stored
 */
int		Span::longestSpan(void)
{
	if (_numbers.size() < 2)
		throw std::runtime_error("Not enough numbers in Span to find a span");

	std::vector<int>::iterator min_it = std::min_element(_numbers.begin(), _numbers.end());
	std::vector<int>::iterator max_it = std::max_element(_numbers.begin(), _numbers.end());

	return (*max_it - *min_it);
}

/*
** Getters
*/

unsigned int	Span::getMaxSize(void) const
{
	return (_maxSize);
}

unsigned int	Span::getSize(void) const
{
	return (_numbers.size());
}
