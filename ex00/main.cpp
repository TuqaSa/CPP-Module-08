/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tsaeed < tsaeed@student.42amman.com >      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/03 20:20:20 by tsaeed            #+#    #+#             */
/*   Updated: 2026/05/06 22:03:20 by tsaeed           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "easyfind.hpp"
#include <vector>
#include <list>
#include <deque>

int main(void)
{
    std::cout << "=== Testing easyfind with std::vector ===" << std::endl;
    {
        std::vector<int> vec;
        vec.push_back(1);
        vec.push_back(5);
        vec.push_back(10);
        vec.push_back(15);
        vec.push_back(20);

        // Test: Find existing element
        try
        {
            std::vector<int>::iterator it = easyfind(vec, 10);
            std::cout << "[OK] Found value 10 at position " << std::distance(vec.begin(), it) << std::endl;
        }
        catch (const std::exception &e)
        {
            std::cout << "[ERROR] " << e.what() << std::endl;
        }

        // Test: Find first element
        try
        {
            std::vector<int>::iterator it = easyfind(vec, 1);
            std::cout << "[OK] Found value 1 at position " << std::distance(vec.begin(), it) << std::endl;
        }
        catch (const std::exception &e)
        {
            std::cout << "[ERROR] " << e.what() << std::endl;
        }

        // Test: Find last element
        try
        {
            std::vector<int>::iterator it = easyfind(vec, 20);
            std::cout << "[OK] Found value 20 at position " << std::distance(vec.begin(), it) << std::endl;
        }
        catch (const std::exception &e)
        {
            std::cout << "[ERROR] " << e.what() << std::endl;
        }

        // Test: Value not found (should throw exception)
        try
        {
            easyfind(vec, 100);
            std::cout << "[FAIL] Should have thrown an exception for value 100" << std::endl;
        }
        catch (const std::runtime_error &e)
        {
            std::cout << "[OK] Correctly threw exception: " << e.what() << std::endl;
        }
    }

    std::cout << std::endl;
    std::cout << "=== Testing easyfind with std::list ===" << std::endl;
    {
        std::list<int> lst;
        lst.push_back(2);
        lst.push_back(4);
        lst.push_back(6);
        lst.push_back(8);

        // Test: Find element in list
        try
        {
            std::list<int>::iterator it = easyfind(lst, 6);
            std::cout << "[OK] Found value 6 in list at position " << std::distance(lst.begin(), it) << std::endl;
        }
        catch (const std::exception &e)
        {
            std::cout << "[ERROR] " << e.what() << std::endl;
        }

        // Test: Value not found in list
        try
        {
            easyfind(lst, 99);
            std::cout << "[FAIL] Should have thrown an exception for value 99" << std::endl;
        }
        catch (const std::runtime_error &e)
        {
            std::cout << "[OK] Correctly threw exception: " << e.what() << std::endl;
        }
    }

    std::cout << std::endl;
    std::cout << "=== Testing easyfind with std::deque ===" << std::endl;
    {
        std::deque<int> dq;
        dq.push_back(100);
        dq.push_back(200);
        dq.push_back(300);

        // Test: Find element in deque
        try
        {
            std::deque<int>::iterator it = easyfind(dq, 200);
            std::cout << "[OK] Found value 200 in deque at position " << std::distance(dq.begin(), it) << std::endl;
        }
        catch (const std::exception &e)
        {
            std::cout << "[ERROR] " << e.what() << std::endl;
        }

        // Test: Value not found in deque
        try
        {
            easyfind(dq, 500);
            std::cout << "[FAIL] Should have thrown an exception for value 500" << std::endl;
        }
        catch (const std::runtime_error &e)
        {
            std::cout << "[OK] Correctly threw exception: " << e.what() << std::endl;
        }
    }

    std::cout << std::endl;
    std::cout << "=== All tests completed ===" << std::endl;
    return (0);
}

