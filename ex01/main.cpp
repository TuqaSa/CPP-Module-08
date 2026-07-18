/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tsaeed < tsaeed@student.42amman.com >      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/06 21:50:00 by tsaeed            #+#    #+#             */
/*   Updated: 2026/05/06 22:03:20 by tsaeed           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Span.hpp"
#include <iostream>
#include <list>

int main(void)
{
	std::cout << "=== Test 1: Basic test from exercise ===" << std::endl;
	{
		Span sp = Span(5);
		sp.addNumber(6);
		sp.addNumber(3);
		sp.addNumber(17);
		sp.addNumber(9);
		sp.addNumber(11);
		std::cout << "Shortest span: " << sp.shortestSpan() << std::endl;
		std::cout << "Longest span: " << sp.longestSpan() << std::endl;
	}

	std::cout << std::endl;
	std::cout << "=== Test 2: Adding numbers with iterator range ===" << std::endl;
	{
		std::list<int> numbers;
		numbers.push_back(1);
		numbers.push_back(5);
		numbers.push_back(3);
		numbers.push_back(7);
		numbers.push_back(2);

		Span sp = Span(5);
		sp.addNumbers(numbers.begin(), numbers.end());
		std::cout << "Shortest span: " << sp.shortestSpan() << std::endl;
		std::cout << "Longest span: " << sp.longestSpan() << std::endl;
	}

	std::cout << std::endl;
	std::cout << "=== Test 3: Adding numbers partially with iterators ===" << std::endl;
	{
		std::list<int> numbers;
		for (int i = 0; i < 10; ++i)
			numbers.push_back(i * 10);

		Span sp = Span(15);
		sp.addNumbers(numbers.begin(), numbers.end());
		sp.addNumber(55);

		std::cout << "Size: " << sp.getSize() << " / " << sp.getMaxSize() << std::endl;
		std::cout << "Shortest span: " << sp.shortestSpan() << std::endl;
		std::cout << "Longest span: " << sp.longestSpan() << std::endl;
	}

	std::cout << std::endl;
	std::cout << "=== Test 4: Exception when Span is full ===" << std::endl;
	{
		Span sp = Span(3);
		sp.addNumber(1);
		sp.addNumber(2);
		sp.addNumber(3);

		try
		{
			sp.addNumber(4);
			std::cout << "[FAIL] Should have thrown exception" << std::endl;
		}
		catch (const std::runtime_error &e)
		{
			std::cout << "[OK] Exception caught: " << e.what() << std::endl;
		}
	}

	std::cout << std::endl;
	std::cout << "=== Test 5: Exception with less than 2 numbers ===" << std::endl;
	{
		Span sp = Span(5);
		sp.addNumber(42);

		try
		{
			sp.shortestSpan();
			std::cout << "[FAIL] Should have thrown exception for shortestSpan" << std::endl;
		}
		catch (const std::runtime_error &e)
		{
			std::cout << "[OK] shortestSpan exception: " << e.what() << std::endl;
		}

		try
		{
			sp.longestSpan();
			std::cout << "[FAIL] Should have thrown exception for longestSpan" << std::endl;
		}
		catch (const std::runtime_error &e)
		{
			std::cout << "[OK] longestSpan exception: " << e.what() << std::endl;
		}
	}

	std::cout << std::endl;
	std::cout << "=== Test 6: Empty Span ===" << std::endl;
	{
		Span sp = Span(5);

		try
		{
			sp.shortestSpan();
			std::cout << "[FAIL] Should have thrown exception" << std::endl;
		}
		catch (const std::runtime_error &e)
		{
			std::cout << "[OK] Exception caught: " << e.what() << std::endl;
		}
	}

	std::cout << std::endl;
	std::cout << "=== Test 7: Large number of elements (10,000 numbers) ===" << std::endl;
	{
		Span sp = Span(10000);
		for (int i = 0; i < 10000; ++i)
			sp.addNumber(i);

		std::cout << "Size: " << sp.getSize() << " / " << sp.getMaxSize() << std::endl;
		std::cout << "Shortest span: " << sp.shortestSpan() << std::endl;
		std::cout << "Longest span: " << sp.longestSpan() << std::endl;
	}

	std::cout << std::endl;
	std::cout << "=== Test 8: Range add with more than capacity ===" << std::endl;
	{
		std::vector<int> numbers;
		for (int i = 0; i < 10; ++i)
			numbers.push_back(i);

		Span sp = Span(5);

		try
		{
			sp.addNumbers(numbers.begin(), numbers.end());
			std::cout << "[FAIL] Should have thrown exception" << std::endl;
		}
		catch (const std::runtime_error &e)
		{
			std::cout << "[OK] Exception caught when adding too many: " << e.what() << std::endl;
			std::cout << "Size after failed addNumbers: " << sp.getSize() << std::endl;
		}
	}

	std::cout << std::endl;
	std::cout << "=== All tests completed ===" << std::endl;
	return (0);
}
