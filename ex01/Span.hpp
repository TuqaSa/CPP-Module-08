/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Span.hpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tsaeed < tsaeed@student.42amman.com >      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/06 21:50:00 by tsaeed            #+#    #+#             */
/*   Updated: 2026/05/06 22:03:20 by tsaeed           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef SPAN_HPP
#define SPAN_HPP

#include <vector>
#include <algorithm>
#include <iterator>
#include <exception>
#include <stdexcept>

class Span
{
	private:
		unsigned int		_maxSize;
		std::vector<int>	_numbers;

	public:
		Span(unsigned int n);
		~Span(void);
		Span(const Span &src);
		Span	&operator=(const Span &rhs);

		void		addNumber(int nb);
		int			shortestSpan(void);
		int			longestSpan(void);

		template<typename Iterator>
		void		addNumbers(Iterator begin, Iterator end);

		// Getters
		unsigned int	getMaxSize(void) const;
		unsigned int	getSize(void) const;
};

#include "Span.tpp"

#endif
