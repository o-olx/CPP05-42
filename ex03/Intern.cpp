/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Intern.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ocviller <ocviller@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/18 19:35:06 by ocviller          #+#    #+#             */
/*   Updated: 2026/12/18 19:53:41 by ocviller         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Intern.hpp"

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

void Intern::makeForm(std::string formName, std::string formTarget)
{
    std::string forms[3] = {"test", "test2", "test3"};
    int i = 0;
    while (i < 3)
    {
        if (formName == forms[i])
            break;
        i++;
    }
    (void)formTarget;
}