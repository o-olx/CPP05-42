/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Intern.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ocviller <ocviller@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/18 19:35:06 by ocviller          #+#    #+#             */
/*   Updated: 2026/12/21 11:34:33 by ocviller         ###   ########.fr       */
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

AForm *Intern::makeForm(std::string formName, std::string formTarget)
{
    AForm *newForm = NULL;
    std::string forms[3] = {"shrubbery creation", "robotomy request", "presidential pardon"};
    int i = 0;
    while (i < 3)
    {
        if (formName == forms[i])
            break;
        i++;
    }
    switch (i)
    {
    case 0:
        newForm = new ShrubberyCreationForm(formTarget);
        break;
    case 1:
        newForm = new RobotomyRequestForm(formTarget);
        break;
    case 2:
        newForm = new PresidentialPardonForm(formTarget);
        break;
    default:
        std::cout << "error: parameter given doesn't match any forms.\n";
        return (NULL);
    }
    std::cout << "Intern creates " << forms[i] << " form.\n";
    return (newForm);
}