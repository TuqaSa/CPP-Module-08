/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   MutantStack.hpp                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tsaeed < tsaeed@student.42amman.com >      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/18 00:00:00 by tsaeed            #+#    #+#             */
/*   Updated: 2026/07/18 00:00:00 by tsaeed           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef MUTANTSTACK_HPP
#define MUTANTSTACK_HPP

#include <stack>
#include <deque>

/**
 * @brief A std::stack that also exposes iterators over its underlying container.
 * The underlying container type defaults to std::deque, same as std::stack.
 */
template <typename T, typename Container = std::deque<T> >
class MutantStack : public std::stack<T, Container>
{
	public:
		typedef typename Container::iterator			iterator;
		typedef typename Container::const_iterator	const_iterator;

		MutantStack(void) : std::stack<T, Container>() {}
		MutantStack(const MutantStack &src) : std::stack<T, Container>(src) {}
		~MutantStack(void) {}

		MutantStack	&operator=(const MutantStack &rhs)
		{
			if (this != &rhs)
				std::stack<T, Container>::operator=(rhs);
			return (*this);
		}

		iterator		begin(void) { return (this->c.begin()); }
		iterator		end(void) { return (this->c.end()); }
		const_iterator	begin(void) const { return (this->c.begin()); }
		const_iterator	end(void) const { return (this->c.end()); }
};

#endif
