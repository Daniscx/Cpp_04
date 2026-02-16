/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   AMateria.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dmaestro <dmaestro@student.42madrid.con    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/04 20:01:52 by dmaestro          #+#    #+#             */
/*   Updated: 2026/02/16 17:09:06 by dmaestro         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "AMateria.hpp"

AMateria::AMateria()
{
    std::cout << "Default AMateria constructor called" << std::endl;
    this->type = "None";
}
AMateria::AMateria(std::string const& type)
{
    std::cout << "AMateria constructor called" << std::endl;
    this->type = type;   
}
AMateria::AMateria(const AMateria&  other)
{
    std::cout << "Copy  AMateria constructor called" << std::endl;
    this->type = other.type;
}
AMateria::~AMateria()
{
    std::cout << "AMateria destructor called" << std::endl;
}
const std::string &AMateria::getType() const
{
    return(this->type);
}
Ice::Ice() : AMateria()
{   
    std::cout << "Ice default constructor called" << std::endl;
    type = "ice";
    
}
Ice::Ice(const Ice& other) : AMateria()
{
    this->type = other.type;
}
Ice::~Ice(){
    
    std::cout << "ice destructor called" << std::endl;
}

AMateria *Ice::clone() const
{
    AMateria *result;
    
    result = new Ice(*this);
    return(result);
}
AMateria *Ice::operator=(AMateria const & other)
{
    return(other.clone());
}
Cure::Cure() : AMateria()
{
    std::cout << "Default cure constructor called" << std::endl;
    this->type = "cure";
}
Cure::Cure(const AMateria& other) : AMateria()
{
    std::cout << "copy cure constructor called" << std::endl;
    this->type = other.getType();
}
AMateria *Cure::operator=(AMateria const & other)
{
    return(other.clone());
}
Cure::~Cure()
{
    std::cout << "Cure destructor called" << std::endl;
}
AMateria *Cure::clone() const
{
    AMateria *result;

    result = new Cure(*this);
    return(result);
}
    

