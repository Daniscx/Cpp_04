/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Animal.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dmaestro <dmaestro@student.42madrid.con    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/04 16:10:13 by dmaestro          #+#    #+#             */
/*   Updated: 2026/02/04 17:19:56 by dmaestro         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Animal.hpp"

Animal::Animal()
{
    std::cout << "Animal default constructor called" << std::endl;
    this->type = "Unanimal";
}
Animal::~Animal()
{
    std::cout << "Animal destructor called" <<  std::endl;
}
Animal::Animal(const Animal& other)
{
    std::cout  << "Animal copy constructor called" << std::endl;
    this->type = other.type;
}
Animal Animal::operator=(const Animal& other)
{
    std::cout << "Animal copy assignment operator called" << std::endl;
    this->type = other.type;
    return (*this);
}
void Animal::makeSound()  const
{
    std::cout << "Nothing" << std::endl;
}
std::string Animal::getType() const
{
    return (this->type);
};