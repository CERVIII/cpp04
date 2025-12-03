/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Brain.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pcervill <pcervill@student.42madrid.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/03 00:34:33 by pcervill          #+#    #+#             */
/*   Updated: 2025/12/03 01:03:39 by pcervill         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef BRAIN_HPP
# define BRAIN_HPP

#include <iostream>

class Brain
{
	protected:
		std::string ideas[100];
	public:
		Brain(void);
		~Brain(void);
		Brain(const Brain &b);
		Brain &operator=(const Brain &b);
		
		std::string getIdea(size_t index) const;
		void setIdea(size_t index, const std::string &_idea);
};

#endif