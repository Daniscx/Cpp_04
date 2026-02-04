/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Cat.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dmaestro <dmaestro@student.42madrid.con    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/04 16:28:31 by dmaestro          #+#    #+#             */
/*   Updated: 2026/02/04 17:48:14 by dmaestro         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Cat.hpp"

Cat::Cat() : Animal()
{
    std::cout << "Cat default constructor called" << std::endl;
    this->type = "Cat";
    this->brain = new Brain();
}
Cat::~Cat()
{
    std::cout << "Cat destructor called" << std::endl;
    delete this->brain;
}
Cat::Cat(const Cat& other) : Animal::Animal(other)
{   
    std::cout << "Cat copy constructor called" << std::endl;
    this->type = other.type;
    delete this->brain;
    this->brain = new Brain(*(other.brain));
}
Cat Cat::operator=(const Cat& other)
{
    std::cout << "Cat copy assignment operator called" << std::endl;
    this->type = other.type;
    delete this->brain;
    this->brain = new Brain(*(other.brain));
    return (*this);
}
void Cat::makeSound() const
{
    std::cout << "MEOW MEOW" << std::endl;   
}