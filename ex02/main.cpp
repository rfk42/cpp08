/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rhamini <rhamini@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/26 16:51:08 by rhamini           #+#    #+#             */
/*   Updated: 2025/12/26 16:57:07 by rhamini          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include <stack>
#include "MutantStack.hpp"

int main()
{
	MutantStack<int> m;
	MutantStack<int>::iterator it;

	m.push(5);
	m.push(17);
	std::cout << "top : " << m.top() << std::endl;
	m.pop();

	std::cout << "size : " << m.size() << std::endl;
	m.push(3);
	m.push(5);
	m.push(737);
	m.push(0);

	std::cout << "\nIterate : " << std::endl;
	it = m.begin();
	while (it != m.end())
	{
		std::cout << *it << std::endl;
		it++;
	}
	return (0);
}
