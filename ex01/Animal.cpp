/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Animal.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pcervill <pcervill@student.42madrid.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/02 16:24:40 by pcervill          #+#    #+#             */
/*   Updated: 2025/12/03 00:41:07 by pcervill         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Animal.hpp"
#include "Cat.hpp"
#include "Dog.hpp"

Animal::Animal(void)
{
	this->type = "Default";
	std::cout << "Animal default constructor called" << std::endl;
}

Animal::~Animal(void)
{
	std::cout << "Animal destructor called" << std::endl;
}

Animal &Animal::operator=(const Animal &a)
{
	this->type = a.type;
	return *this;
}

Animal::Animal(const Animal &a)
{
	*this = a;
	std::cout << "Animal copy constructor called" <<std::endl;
	return ;
}

std::string Animal::getType(void) const
{
	return this->type;
}

void Animal::setType(std::string _type)
{
	this->type = _type;
}

void Animal::makeSound(void) const
{
	std::cout << "Random noise" << std::endl;
}