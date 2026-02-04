/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Cat.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dmaestro <dmaestro@student.42madrid.con    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/04 16:28:31 by dmaestro          #+#    #+#             */
/*   Updated: 2026/02/04 17:37:06 by dmaestro         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Cat.hpp"

Cat::Cat() : Animal()
{
    std::cout << "Cat default constructor called" << std::endl;
    this->type = "Cat";
}
Cat::~Cat()
{
    std::cout << "Cat destructor called" << std::endl;
}
Cat::Cat(const Cat& other) : Animal::Animal(other)
{   
    std::cout << "Cat copy constructor called" << std::endl;
    this->type = other.type;
}
Cat Cat::operator=(const Cat& other)
{
    std::cout << "Cat copy assignment operator called" << std::endl;
    this->type = other.type;
    return (*this);
}
void Cat::makeSound() const
{
    std::cout << "MEOW MEOW" << std::endl;   
}
WrongCat::WrongCat() : WrongAnimal()
{
    std::cout << "WrongCat default constructor called" << std::endl;
    this->type = "WrongCat";
}
WrongCat::~WrongCat()
{
    std::cout << "WrongCat destructor called" << std::endl;
}
WrongCat::WrongCat(const WrongCat& other) : WrongAnimal(other)
{
    std::cout << "WrongCat copy constructor called" << std::endl;
    this->type = other.type;
}
WrongCat WrongCat::operator=(const WrongCat& other)
{
    std::cout << "WrongCat copy assignment operator called" << std::endl;
    this->type = other.type;
    return (*this);
}
void WrongCat::makeSound() const
{
    std::cout << "MEOW MEOW" << std::endl;   
}