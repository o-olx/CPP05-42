/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Intern.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ocviller <ocviller@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/18 19:35:06 by ocviller          #+#    #+#             */
/*   Updated: 2026/12/21 12:12:26 by ocviller         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Intern.hpp"
#include "ShrubberyCreationForm.hpp"
#include "RobotomyRequestForm.hpp"
#include "PresidentialPardonForm.hpp"

Intern::Intern()
{
    std::cout << "Default Intern constructor called\n";
}

Intern::Intern(const Intern &i)
{
    (void)i;
    std::cout << "Copy constructor called\n";
}

Intern& Intern::operator=(const Intern &i)
{
    (void)i;
    std::cout << "Copy assignment operator called\n";
    return (*this);
}

Intern::~Intern()
{
    std::cout << "Intern destructor called\n";
}

AForm *Intern::makeShrubbery(std::string formTarget)
{
    AForm *newForm = new ShrubberyCreationForm(formTarget);
    std::cout << "Intern creates Shrubbery Creation form.\n";
    return (newForm);
}

AForm *Intern::makeRobotomy(std::string formTarget)
{
    AForm *newForm = new RobotomyRequestForm(formTarget);
    std::cout << "Intern creates Robotomy Request form.\n";
    return (newForm);
}

AForm *Intern::makePresidential(std::string formTarget)
{
    AForm *newForm = new PresidentialPardonForm(formTarget);
    std::cout << "Intern creates Presidential Pardon form.\n";
    return (newForm);
}


AForm *Intern::makeForm(std::string formName, std::string formTarget)
{
    AForm *newForm = NULL;
    std::string forms[3] = {"shrubbery creation", "robotomy request", "presidential pardon"};
    AForm *(Intern::*functions[3])(std::string) = {&Intern::makeShrubbery, &Intern::makeRobotomy, &Intern::makePresidential};
    int i = 0;
    while (i < 3)
    {
        if (formName == forms[i])
        {
            newForm = (this->*functions[i])(formTarget);
            return (newForm);
        }
        i++;
    }
    std::cout << "error: provided form name doesn't exist. please, try again.\n";
    return (newForm);
}