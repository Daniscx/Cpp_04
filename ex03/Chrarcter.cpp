/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Chrarcter.cpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dmaestro <dmaestro@student.42madrid.con    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/09 15:14:03 by dmaestro          #+#    #+#             */
/*   Updated: 2026/02/16 17:11:57 by dmaestro         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ACharacter.hpp"

Character::Character()
{
    std::cout << "Default Character constructor called" << std::endl;
    for (size_t i = 0; i < 4; i++)
        this->Materials[i] = NULL;
    this->name = '\0';
}
Character::Character(const std::string &name)
{
    this->name = name;
    for(size_t i = 0; i < 4; i++)
        this->Materials[i] = NULL;
}
const std::string  &Character::getName() const
{
    return(this->name);
}
Character::~Character()
{
    std::cout << "Character destructor called" << std::endl;
    for(size_t i = 0; i < 4; i++)
        delete this->Materials[i];
}
Character::Character(const Character& other)
{
    std::cout << "Copy Character constructor called" << std::endl;
    for(size_t i = 0; i < 4; i++)
    {   if(this->Materials[i])
            delete this->Materials[i];
        this->Materials[i] = other.Materials[i];        
    }
        
    name = other.name;
}
Character Character::operator=(const ICharacter& other)
{
    Character result;
    this->name = other.getName();
    return(*this);
}
void Character::unequip(int idx)
{
    if(idx < 0 ||idx >= 4 )
    {
        std::cout << "invalid index please dont try to confusse " << this->name << std::endl;
        return ;
    }
    if(!this->Materials[idx])
        std::cout << "There isnt any Amaterial equiped, please stop tryn to confuse" << this->name << std::endl;
    this->Materials[idx] = NULL;
}
void Character::equip(AMateria *m)
{
    size_t i = 0;
    for(;i < 4; i++)
    {
       if(this->Materials[i] == NULL) 
        break; 
    }
    if(i == 4)
    {
        std::cout << "It wasn't an avaliable slot for Materia in" <<this->name << "inventory please unequip one to equip a new one" << std::endl;
        return ; 
    }
    this->Materials[i] = m;
    std::cout << m->getType() << " material has been equiped int the indx " << i << " of " << this->name << std::endl;
        
}
void Character::use (int idx, ICharacter& target)
{
    if(idx < 0 ||idx >= 4 )
    {
        std::cout << "invalid index please dont try to confusse " << this->name << std::endl;
        return ;
    }
    if(!this->Materials[idx])
    {
                std::cout << "There isnt any Amaterial equiped, please stop trying to confuse " << this->name << std::endl;
                return ;
    }
    if(this->Materials[idx]->getType() == "ice")
        std::cout << this->name << " shoots an ice bolt at " << target.getName() << std::endl;
    else if (this->Materials[idx]->getType() == "cure")
        std::cout << this->name << " heals " << target.getName() << "'s wounds" <<  std::endl;
    
}
