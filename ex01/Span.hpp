/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Span.hpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rhamini <rhamini@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/26 16:35:07 by rhamini           #+#    #+#             */
/*   Updated: 2025/12/26 16:37:42 by rhamini          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef SPAN_HPP
#define SPAN_HPP

#include <vector>
#include <algorithm>
#include <exception>

class Span
{
private:
	unsigned int		MaxSize;
	std::vector<int>	Data;

public:
	Span();
	Span(unsigned int n);
	Span(const Span &src);
	~Span();

	Span &operator=(const Span &src);

	void	addNumber(int n);
	void	addNumbers(std::vector<int>::iterator begin, std::vector<int>::iterator end);
	int		shortestSpan() const;
	int		longestSpan() const;

	class FullException : public std::exception
	{
	public:
		virtual const char *what() const throw()
		{
			return ("Span is full");
		}
	};

	class NoSpanException : public std::exception
	{
	public:
		virtual const char *what() const throw()
		{
			return ("Not enough elements");
		}
	};
};

#endif