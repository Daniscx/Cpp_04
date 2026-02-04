/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Cat.hpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dmaestro <dmaestro@student.42madrid.con    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/04 16:24:06 by dmaestro          #+#    #+#             */
/*   Updated: 2026/02/04 17:47:00 by dmaestro         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */


#ifndef CAT_HPP
#define CAT_HPP

#include "Animal.hpp"
#include "Brain.hpp"
class Cat: public Animal
{
    private:
        Brain* brain;
    public :
        Cat();
        ~Cat();
        Cat(const Cat &other);
        Cat operator=(const Cat& other);
        void makeSound()const  ;
};
#endif