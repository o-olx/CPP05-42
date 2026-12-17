/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   RobotomyRequestForm.hpp                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ocviller <ocviller@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/16 17:09:27 by ocviller          #+#    #+#             */
/*   Updated: 2026/12/17 18:37:13 by ocviller         ###   ########.fr       */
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
    const std::string _name;
    bool _isSigned;
    const int _gradeToSign;
    const int _gradeToExec;
        
    public:
    RobotomyRequestForm();
    RobotomyRequestForm(std::string target);
    RobotomyRequestForm(const RobotomyRequestForm &f);
    RobotomyRequestForm& operator=(const RobotomyRequestForm &f);
    ~RobotomyRequestForm();

    std::string getName(void) const;
    std::string getTarget(void) const;
    bool getIsSigned(void) const;
    int getGradeToSign(void) const;
    int getGradeToExec(void) const;

    void beSigned(Bureaucrat &b);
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