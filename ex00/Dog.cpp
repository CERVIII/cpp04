/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Dog.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pcervill <pcervill@student.42madrid.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/02 16:24:44 by pcervill          #+#    #+#             */
/*   Updated: 2025/12/03 00:45:25 by pcervill         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Dog.hpp"

Dog::Dog(void)
{
	this->type = "Dog";
	std::cout << "Default Dog constructor called" << std::endl;
}

Dog::~Dog(void)
{
	std::cout << "Dog destructor called" << std::endl;
}

Dog &Dog::operator=(const Dog &d)
{
	this->type = d.type;
	return *this;
}

Dog::Dog(const Dog &d)
{
	*this = d;
	std::cout << "Dog copy constructor called" << std::endl;
	return ;
}

void	Dog::makeSound(void) const
{
	std::cout << "Guau" << std::endl;
}