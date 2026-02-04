/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Dog.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dmaestro <dmaestro@student.42madrid.con    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/04 16:21:10 by dmaestro          #+#    #+#             */
/*   Updated: 2026/02/04 17:21:13 by dmaestro         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Dog.hpp"

Dog::Dog() : Animal()
{
    std::cout << "Dog default constructor called" << std::endl;
    this->type = "Dog";
}
Dog::~Dog()
{
    std::cout << "Dog destructor called" << std::endl;
    
}
Dog::Dog(const Dog& other) : Animal::Animal(other)
{
    std::cout<< "Dog copy constructor called" << std::endl;
    this->type = other.type;
}
Dog Dog::operator=(const Dog& other)
{
    std::cout << "Dog copy assignment operator called" << std::endl;
    this->type = other.type;
    return (*this);
}
void Dog::makeSound() const
{
    std::cout << "WOOF WOOF" << std::endl;
}