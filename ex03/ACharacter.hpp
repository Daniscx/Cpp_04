/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ACharacter.hpp                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dmaestro <dmaestro@student.42madrid.con    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/05 16:28:33 by dmaestro          #+#    #+#             */
/*   Updated: 2026/02/10 15:38:11 by dmaestro         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef ACHARACTER_HPP
#define ACHARACTER_HPP

#include "AMateria.hpp"



class ICharacter
{
public:
virtual ~ICharacter() {}
virtual std::string const & getName() const = 0;
virtual void equip(AMateria* m) = 0;
virtual void unequip(int idx) = 0;
virtual void use(int idx, ICharacter& target) = 0;
};

class Character :public  ICharacter
{
    private:
        std::string name;
        AMateria *Materials[4];
    public:
        Character();
        ~Character();
        Character(const std::string& name);
        Character(const Character& other);
        Character  operator=(const ICharacter& other);
        std::string const & getName() const ;
        void equip(AMateria *m);
        void unequip(int idx)   ;
        void use (int IDX, ICharacter& target);
};

#endif