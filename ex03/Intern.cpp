/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Intern.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ocviller <ocviller@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/18 19:35:06 by ocviller          #+#    #+#             */
/*   Updated: 2026/12/18 19:38:23 by ocviller         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Intern.hpp"

Intern::Intern() : _name("default"), _grade(150)
{
    std::cout << "Default Intern constructor called\n";
}

Intern::Intern(std::string name, int grade) : _name(name), _grade(grade)
{
    std::cout << "Intern " << this->getName() <<  " constructor called\n";
}

Intern::Intern(const Intern &i) : _name(i._name), _grade(i._grade)
{
    std::cout << "Copy constructor called\n";
}

Intern& Intern::operator=(const Intern &i)
{
    this->_grade = i._grade;
    std::cout << "Copy assignment operator called\n";
    return (*this);
}

Intern::~Intern()
{
    std::cout << "Intern " << this->getName() << " destructor called\n";
}

std::string Intern::getName(void) const
{
    return (this->_name);
}

int Intern::getGrade(void) const
{
    return (this->_grade);
}

std::ostream &operator<<(std::ostream &out, const Intern &i)
{
    out << i.getName() << ", Intern grade " << i.getGrade() << ".\n";
    return (out);
}
