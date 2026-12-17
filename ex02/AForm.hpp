/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   AForm.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ocviller <ocviller@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/17 10:39:41 by ocviller          #+#    #+#             */
/*   Updated: 2026/12/17 18:18:29 by ocviller         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#pragma once

#include <iostream>
#include <string>
#include <exception>
#include "Bureaucrat.hpp"

class Bureaucrat;

class AForm
{
    private:
    const std::string _name;
    bool _isSigned;
    const int _gradeToSign;
    const int _gradeToExec;
        
    public:
    AForm();
    AForm(std::string name, int gradeToSign, int gradeToExec);
    AForm(const AForm &f);
    AForm& operator=(const AForm &f);
    virtual ~AForm() = 0;
    // a regarder

    virtual std::string getName(void) const;
    virtual bool getIsSigned(void) const;
    virtual int getGradeToSign(void) const;
    virtual int getGradeToExec(void) const;

    virtual void beSigned(Bureaucrat &b);
    virtual bool execute(Bureaucrat const & executor) const;
    virtual void print(std::ostream &out) const = 0;
    virtual void action(Bureaucrat const & executor) const = 0;
    
    class GradeTooHighException : public std::exception
    {
        public:
        virtual const char* what() const throw()
        {
            return ("AForm grade is too high!\n");
        }
    };
    class GradeTooLowException : public std::exception
    {
        public:
        virtual const char* what() const throw()
        {
            return ("AForm grade is too low!\n");
        }
    };
    class FormNotSigned : public std::exception
    {
        public:
        virtual const char* what() const throw()
        {
            return ("form is not signed yet.\n");
        }
    };
};

std::ostream &operator<<(std::ostream &out, const AForm &f);