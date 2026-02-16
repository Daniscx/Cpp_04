/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   AMateria.hpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dmaestro <dmaestro@student.42madrid.con    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/04 19:58:18 by dmaestro          #+#    #+#             */
/*   Updated: 2026/02/16 17:04:33 by dmaestro         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef AMATERIA_HPP
#define AMATERIA_HPP
#include <string>
#include "stdlib.h"
#include "iostream"
#include <cctype>
#include <cstring>
#include <fcntl.h>
#include <unistd.h>

class AMateria
{
protected:
    std::string type;
    AMateria();
public:
AMateria(std::string const & type);
virtual ~AMateria();
AMateria(const AMateria& other);
AMateria& operator=(const AMateria& other);
std::string const & getType() const; //Returns the materia type
virtual AMateria* clone() const = 0;
};

class Ice: public AMateria
{
    public:
        Ice();
        ~Ice();
        Ice(std::string type);
        std::string    getType() const;
        Ice(const Ice& other);
    AMateria    *operator=(const AMateria& other);
        AMateria *clone() const;
};
class Cure: public AMateria
{ 
    public:
    Cure();
    ~Cure();
    Cure(const std::string& type);
    Cure(const AMateria& other);
    AMateria *operator=(const AMateria& other);
    AMateria *clone() const;
};


#endif