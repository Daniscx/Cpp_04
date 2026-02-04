/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Animal.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dmaestro <dmaestro@student.42madrid.con    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/04 16:10:13 by dmaestro          #+#    #+#             */
/*   Updated: 2026/02/04 17:36:19 by dmaestro         ###   ########.fr       */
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
WrongAnimal::WrongAnimal()
{
    std::cout << "WrongAnimal default constructor called" << std::endl;
    this->type = "Unanimal";
}
WrongAnimal::~WrongAnimal()
{
    std::cout << "WrongAnimal destructor called" <<  std::endl;
}
WrongAnimal::WrongAnimal(const WrongAnimal& other) 
{
    std::cout  << "WrongAnimal copy constructor called" << std::endl;
    this->type = other.type;
}
WrongAnimal WrongAnimal::operator=(const WrongAnimal& other)
{
    std::cout << "WrongAnimal copy assignment operator called" << std::endl;
    this->type = other.type;
    return (*this);
}
void WrongAnimal::makeSound()  const
{
    std::cout << "Nothing" << std::endl;
}
std::string WrongAnimal::getType() const
{
    return (this->type);
};