/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   IMaterialSource.hpp                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dmaestro <dmaestro@student.42madrid.con    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/09 15:50:19 by dmaestro          #+#    #+#             */
/*   Updated: 2026/02/10 19:48:45 by dmaestro         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef IMATERIALSOURCE_HPP
#define IMATERIALSOURCE_HPP

#include "AMateria.hpp"


class IMateriaSource
{
public:
virtual ~IMateriaSource() {}
virtual void learnMateria(AMateria*) = 0;
virtual AMateria* createMateria(std::string const & type) = 0;
};

class MateriaSource: public IMateriaSource
{
    private:
        AMateria *Materials[4];
    public :
        MateriaSource();
        MateriaSource(const MateriaSource& other);
        ~MateriaSource();
        void learnMateria(AMateria *m);
        AMateria *createMateria(std::string const & type);
};


#endif