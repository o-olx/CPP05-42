/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Intern.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ocviller <ocviller@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/18 19:35:06 by ocviller          #+#    #+#             */
/*   Updated: 2026/12/18 19:41:46 by ocviller         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Intern.hpp"

Intern::Intern()
{
    std::cout << "Default Intern constructor called\n";
}

Intern::Intern(const Intern &i)
{
    std::cout << "Copy constructor called\n";
}

Intern& Intern::operator=(const Intern &i)
{
    std::cout << "Copy assignment operator called\n";
    return (*this);
}

Intern::~Intern()
{
    std::cout << "Intern destructor called\n";
}
