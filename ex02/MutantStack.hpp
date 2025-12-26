/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   MutantStack.hpp                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rhamini <rhamini@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/26 16:51:13 by rhamini           #+#    #+#             */
/*   Updated: 2025/12/26 16:52:16 by rhamini          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef MUTANTSTACK_HPP
#define MUTANTSTACK_HPP

#include <stack>

template <typename T>
class MutantStack : public std::stack<T>
{
public:
	MutantStack()
	{
	}
	MutantStack(const MutantStack &src) : std::stack<T>(src)
	{
	}
	~MutantStack()
	{
	}
	MutantStack &operator=(const MutantStack &src)
	{
		if (this != &src)
			std::stack<T>::operator=(src);
		return (*this);
	}

	typedef typename std::stack<T>::container_type::iterator iterator;
	typedef typename std::stack<T>::container_type::const_iterator const_iterator;
	iterator begin()
	{
		return (this->c.begin());
	}
	iterator end()
	{
		return (this->c.end());
	}
	const_iterator begin() const
	{
		return (this->c.begin());
	}
	const_iterator end() const
	{
		return (this->c.end());
	}
};
#endif
