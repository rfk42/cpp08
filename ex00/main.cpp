/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rhamini <rhamini@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/26 16:15:52 by rhamini           #+#    #+#             */
/*   Updated: 2025/12/26 16:53:11 by rhamini          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include <vector>
#include "easyfind.hpp"

static void fill(std::vector<int> &v)
{
	int i = 0;

	while (i < 10)
	{
		v.push_back(i);
		i++;
	}
}

int main()
{
	std::vector<int> v;

	fill(v);
	try
	{
		std::cout << "Try find 7 : " << *easyfind(v, 7) << std::endl;
		std::cout << "Try find -1 : " << *easyfind(v, -1) << std::endl;
	}
	catch (std::exception &e)
	{
		std::cout << "catch : " << e.what() << std::endl;
	}
	return (0);
}