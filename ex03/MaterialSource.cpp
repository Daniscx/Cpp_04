/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   MaterialSource.cpp                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dmaestro <dmaestro@student.42madrid.con    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/09 18:45:52 by dmaestro          #+#    #+#             */
/*   Updated: 2026/02/10 19:44:13 by dmaestro         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "IMaterialSource.hpp"

MateriaSource::MateriaSource()
{
    for(size_t i = 0; i < 4; i++)
        this->Materials[i] = NULL;
}
MateriaSource::MateriaSource(const MateriaSource& other)
{
    std::cout << "Copy  MateriaSource constructor called" << std::endl;
    
    for(size_t i = 0; i < 4; i++)
    {
        if(this->Materials[i])
        {
            delete this->Materials[i];
            this->Materials[i] = other.Materials[i];
        }
    }
    
}
MateriaSource::~MateriaSource()
{
    std::cout << "MaterialSource destructor called" << std::endl;
    for(size_t i = 0; i < 4; i++)
        delete this->Materials[i];
}
void MateriaSource::learnMateria(AMateria *m)
{
    size_t i = 0;
    
    for(; i < 4; i++)
    {
        if(this->Materials[i] == NULL)
            break;
    }
    if(i == 4)
        std::cout << "The MaterialSource is completetly full please clear someone" << std::endl;
    this->Materials[i] = m;
}

AMateria *MateriaSource::createMateria(const std::string& type)
{
    AMateria *result;
    result = NULL;
    if(type == "cure")
        result = new Cure();
    else if(type == "ice")
        result = new Ice();
    else
        std::cout << "please learn how to write you are 40 old and you keep living with your parents" << std::endl;
    return(result);
}
