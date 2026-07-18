/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tsaeed < tsaeed@student.42amman.com >      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/06 21:50:00 by tsaeed            #+#    #+#             */
/*   Updated: 2026/07/18 00:00:00 by tsaeed           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "MutantStack.hpp"
#include <iostream>
#include <stack>
#include <list>

int main(void)
{
	std::cout << "=== Test 1: Subject example ===" << std::endl;
	{
		MutantStack<int> mstack;
		mstack.push(5);
		mstack.push(17);
		std::cout << mstack.top() << std::endl;
		mstack.pop();
		std::cout << mstack.size() << std::endl;
		mstack.push(3);
		mstack.push(5);
		mstack.push(737);
		mstack.push(0);

		MutantStack<int>::iterator it = mstack.begin();
		MutantStack<int>::iterator ite = mstack.end();
		++it;
		--it;
		while (it != ite)
		{
			std::cout << *it << std::endl;
			++it;
		}

		std::stack<int> s(mstack);
		std::cout << "std::stack copy size: " << s.size() << std::endl;
	}

	std::cout << std::endl;
	std::cout << "=== Test 2: Same sequence with std::list, output should match Test 1's iteration ===" << std::endl;
	{
		std::list<int> mstack;
		mstack.push_back(5);
		mstack.push_back(17);
		std::cout << mstack.back() << std::endl;
		mstack.pop_back();
		std::cout << mstack.size() << std::endl;
		mstack.push_back(3);
		mstack.push_back(5);
		mstack.push_back(737);
		mstack.push_back(0);

		std::list<int>::iterator it = mstack.begin();
		std::list<int>::iterator ite = mstack.end();
		++it;
		--it;
		while (it != ite)
		{
			std::cout << *it << std::endl;
			++it;
		}
	}

	std::cout << std::endl;
	std::cout << "=== Test 3: const iteration ===" << std::endl;
	{
		MutantStack<int> mstack;
		mstack.push(1);
		mstack.push(2);
		mstack.push(3);

		const MutantStack<int> cstack(mstack);
		MutantStack<int>::const_iterator it = cstack.begin();
		MutantStack<int>::const_iterator ite = cstack.end();
		for (; it != ite; ++it)
			std::cout << *it << std::endl;
	}

	std::cout << std::endl;
	std::cout << "=== Test 4: empty stack iteration ===" << std::endl;
	{
		MutantStack<int> mstack;
		std::cout << "begin == end: " << (mstack.begin() == mstack.end()) << std::endl;
	}

	std::cout << std::endl;
	std::cout << "=== Test 5: copy assignment ===" << std::endl;
	{
		MutantStack<int> a;
		a.push(10);
		a.push(20);
		a.push(30);

		MutantStack<int> b;
		b.push(999);
		b = a;

		for (MutantStack<int>::iterator it = b.begin(); it != b.end(); ++it)
			std::cout << *it << std::endl;
		std::cout << "top: " << b.top() << ", size: " << b.size() << std::endl;
	}

	std::cout << std::endl;
	std::cout << "=== All tests completed ===" << std::endl;
	return (0);
}
