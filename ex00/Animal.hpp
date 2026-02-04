/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Animal.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dmaestro <dmaestro@student.42madrid.con    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/04 16:04:34 by dmaestro          #+#    #+#             */
/*   Updated: 2026/02/04 17:33:38 by dmaestro         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef ANIMAL_HPP
#define ANIMAL_HPP

#include <string>
#include "stdlib.h"
#include "iostream"
#include <cctype>
#include <cstring>
#include <fcntl.h>
#include <unistd.h>

class Animal
{
    protected:
    std::string type;
    public:
     Animal();
     virtual ~Animal();
    Animal(const Animal &other);
    Animal operator=(const Animal &other);
  virtual void makeSound() const;
    std::string getType() const;
    
};
class WrongAnimal
{
    protected:
    std::string type;
    public:
     WrongAnimal();
     ~WrongAnimal();
    WrongAnimal(const WrongAnimal &other);
    WrongAnimal operator=(const WrongAnimal &other);
  void makeSound() const;
    std::string getType() const;
    
};
#endif