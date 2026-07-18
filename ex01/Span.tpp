/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Span.tpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tsaeed < tsaeed@student.42amman.com >      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/06 21:50:00 by tsaeed            #+#    #+#             */
/*   Updated: 2026/05/06 22:03:20 by tsaeed           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef SPAN_TPP
#define SPAN_TPP

/**
 * @brief Add multiple numbers to the Span using a range of iterators
 * @param begin Iterator to the beginning of the range
 * @param end Iterator to the end of the range (exclusive)
 * @throws std::runtime_error if adding all numbers would exceed max size
 * @note All-or-nothing: if the range doesn't fit, nothing is added.
 */
template<typename Iterator>
void	Span::addNumbers(Iterator begin, Iterator end)
{
	typename std::iterator_traits<Iterator>::difference_type count = std::distance(begin, end);

	if (count < 0 || static_cast<unsigned int>(count) > _maxSize - _numbers.size())
		throw std::runtime_error("Span is full");
	for (Iterator it = begin; it != end; ++it)
		_numbers.push_back(*it);
}

#endif
