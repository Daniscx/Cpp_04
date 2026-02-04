/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Animal.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dmaestro <dmaestro@student.42madrid.con    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/04 16:04:34 by dmaestro          #+#    #+#             */
/*   Updated: 2026/02/04 19:53:35 by dmaestro         ###   ########.fr       */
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
    Animal();
    public:
     
     virtual ~Animal();
    Animal(const Animal &other);
    Animal operator=(const Animal &other);
  virtual void makeSound() const;
    std::string getType() const;
    
};
#endif