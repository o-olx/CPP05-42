/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Intern.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ocviller <ocviller@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/18 19:35:08 by ocviller          #+#    #+#             */
/*   Updated: 2026/12/21 12:01:55 by ocviller         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#pragma once

#include <iostream>
#include <string>
#include <exception>
#include "AForm.hpp"

class Intern
{
    private:
    
    public:
    Intern();
    Intern(const Intern &i);
    Intern& operator=(const Intern &i);
    ~Intern();

    AForm *makeForm(std::string formName, std::string formTarget);
    AForm *makeShrubbery(std::string formTarget);
    AForm *makeRobotomy(std::string formTarget);
    AForm *makePresidential(std::string formTarget);
};
