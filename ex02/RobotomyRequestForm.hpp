/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   RobotomyRequestForm.hpp                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ocviller <ocviller@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/16 17:09:27 by ocviller          #+#    #+#             */
/*   Updated: 2026/12/18 17:06:54 by ocviller         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#pragma once

#include <iostream>
#include <string>
#include <exception>
#include <stdlib.h>
#include "AForm.hpp"
#include "Bureaucrat.hpp"

class Bureaucrat;


class RobotomyRequestForm : public AForm
{
    private:
    const std::string _target;

        
    public:
    RobotomyRequestForm();
    RobotomyRequestForm(std::string target);
    RobotomyRequestForm(const RobotomyRequestForm &f);
    RobotomyRequestForm& operator=(const RobotomyRequestForm &f);
    ~RobotomyRequestForm();

    
    std::string getTarget(void) const;


  
    void print(std::ostream &out) const;
    void action(Bureaucrat const & executor) const;

    class GradeTooHighException : public std::exception
    {
        public:
        virtual const char* what() const throw()
        {
            return ("RobotomyRequestForm grade is too high!\n");
        }
    };
    class GradeTooLowException : public std::exception
    {
        public:
        virtual const char* what() const throw()
        {
            return ("RobotomyRequestForm grade is too low!\n");
        }
    };
};

std::ostream &operator<<(std::ostream &out, const RobotomyRequestForm &f);