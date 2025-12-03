/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Cat.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pcervill <pcervill@student.42madrid.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/02 16:24:42 by pcervill          #+#    #+#             */
/*   Updated: 2025/12/02 23:50:45 by pcervill         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Cat.hpp"

Cat::Cat(void)
{
	this->type = "Cat";
	std::cout << "Default Cat constructor called" << std::endl;
}

Cat::~Cat(void)
{
	std::cout << "Cat destructor called" << std::endl;
}

Cat &Cat::operator=(const Cat &c)
{
	this->type = c.type;
	return *this;
}

Cat::Cat(const Cat &c)
{
	*this = c;
	std::cout << "Cat copy constructor called" << std::endl;
	return ;
}

void	Cat::makeSound(void) const
{
	std::cout << "Miau" << std::endl;
}