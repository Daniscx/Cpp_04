/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dmaestro <dmaestro@student.42madrid.con    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/04 16:18:30 by dmaestro          #+#    #+#             */
/*   Updated: 2026/02/04 19:55:30 by dmaestro         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Dog.hpp"
#include "Cat.hpp"

int main()
{
const Animal* meta[10];

for(size_t i = 0; i < 10; i++)
{
    if (i % 2 == 0)
        meta[i] = new Dog();
    else
        meta[i] = new Cat();
}

for (size_t i = 0; i < 10; i++)
{
    std::cout << meta[i]->getType() << " " << std::endl;
    meta[i]->makeSound();
    delete meta[i];
}

return 0;
}