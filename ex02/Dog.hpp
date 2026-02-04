/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Dog.hpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dmaestro <dmaestro@student.42madrid.con    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/04 16:18:45 by dmaestro          #+#    #+#             */
/*   Updated: 2026/02/04 17:49:08 by dmaestro         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef DOG_HPP
#define DOG_HPP
#include "Animal.hpp"
#include "Brain.hpp"
class Dog: public  Animal
{
    private:
        Brain* brain;
    public:
    Dog();
    ~Dog();
    Dog(const Dog &other);
    Dog operator=(const Dog &other);
    void makeSound()const ;
};

#endif