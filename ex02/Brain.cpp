/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Brain.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pcervill <pcervill@student.42madrid.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/03 00:34:21 by pcervill          #+#    #+#             */
/*   Updated: 2025/12/03 01:03:15 by pcervill         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Brain.hpp"

Brain::Brain(void)
{
	for (size_t i = 0; i < 100; i++)
	{
		ideas[i] = "idea ";
	}
	std::cout << "Default Brain constructor" << std::endl;
}

Brain::~Brain(void)
{
	std::cout << "Brain destructor called" << std::endl;
}

Brain &Brain::operator=(const Brain &b)
{
	for (size_t i = 0; i < 100; i++)
	{
		this->ideas[i] = b.ideas[i];
	}
	return *this;
}

Brain::Brain(const Brain &b)
{
	*this = b;
	std::cout << "Brain copy constructor called" << std::endl;
}

std::string Brain::getIdea(size_t index) const
{
	return ideas[index];
}

void Brain::setIdea(size_t index, const std::string &_idea)
{
	ideas[index] = _idea;
}