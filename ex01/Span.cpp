/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Span.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rhamini <rhamini@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/26 16:35:03 by rhamini           #+#    #+#             */
/*   Updated: 2025/12/26 16:35:41 by rhamini          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Span.hpp"

Span::Span() : MaxSize(0)
{
}

Span::Span(unsigned int n) : MaxSize(n)
{
}

Span::Span(const Span &src)
{
	*this = src;
}

Span::~Span()
{
}

Span &Span::operator=(const Span &src)
{
	if (this != &src)
	{
		MaxSize = src.MaxSize;
		Data = src.Data;
	}
	return (*this);
}

void Span::addNumber(int n)
{
	if (Data.size() >= MaxSize)
		throw FullException();
	Data.push_back(n);
}

void Span::addNumbers(std::vector<int>::iterator begin, std::vector<int>::iterator end)
{
	while (begin != end)
	{
		if (Data.size() >= MaxSize)
			throw FullException();
		Data.push_back(*begin);
		begin++;
	}
}

int Span::shortestSpan() const
{
	if (Data.size() < 2)
		throw NoSpanException();

	std::vector<int> tmp = Data;
	std::sort(tmp.begin(), tmp.end());

	int i = 1;
	int min = tmp[1] - tmp[0];
	while (i < (int)tmp.size())
	{
		if (tmp[i] - tmp[i - 1] < min)
			min = tmp[i] - tmp[i - 1];
		i++;
	}
	return (min);
}

int Span::longestSpan() const
{
	if (Data.size() < 2)
		throw NoSpanException();
	int min = *std::min_element(Data.begin(), Data.end());
	int max = *std::max_element(Data.begin(), Data.end());

	return (max - min);
}
