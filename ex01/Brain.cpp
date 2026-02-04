/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Brain.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dmaestro <dmaestro@student.42madrid.con    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/04 17:40:23 by dmaestro          #+#    #+#             */
/*   Updated: 2026/02/04 17:44:09 by dmaestro         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */


#include "Brain.hpp"

Brain::Brain()
{
    std::string actualIdead;
    std::cout << "Brain default constructor called" << std::endl;
    actualIdead = "MEOW";
    for(size_t i = 0; i < 100; i++)
    {
        this->ideas[i] = actualIdead;
        actualIdead += " MEOW";
    }
}
Brain::~Brain()
{
    std::cout << "Brain destructor called" << std::endl;
}
Brain::Brain(const Brain &other)
{
    std::cout << "Brain copy constructor called" << std::endl;
    for(size_t i = 0; i < 100; i++)
    {
        this->ideas[i] = other.ideas[i];
    }
}
Brain Brain::operator=(const Brain &other)
{
    std::cout << "Brain copy assignment operator called" << std::endl;
    for(size_t i = 0; i < 100; i++)
    {
        this->ideas[i] = other.ideas[i];
    }
    return (*this);
}