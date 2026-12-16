/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Form.hpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ocviller <ocviller@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/16 12:17:16 by ocviller          #+#    #+#             */
/*   Updated: 2026/12/16 15:16:11 by ocviller         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#pragma once

#include <iostream>
#include <string>
#include <exception>
#include "Bureaucrat.hpp"

class Bureaucrat;

class Form
{
    private:
    const std::string _name;
    bool _isSigned;
    const int _gradeToSign;
    const int _gradeToExec;
        
    public:
    Form();
    Form(std::string name, int gradeToSign, int gradeToExec);
    Form(const Form &f);
    Form& operator=(const Form &f);
    ~Form();

    std::string getName(void) const;
    bool getIsSigned(void) const;
    int getGradeToSign(void) const;
    int getGradeToExec(void) const;

    void beSigned(Bureaucrat &b);
    
    class GradeTooHighException : public std::exception
    {
        public:
        virtual const char* what() const throw()
        {
            return ("error: Form grade is too high!\n");
        }
    };
    class GradeTooLowException : public std::exception
    {
        public:
        virtual const char* what() const throw()
        {
            return ("error: Form grade is too low!\n");
        }
    };
};

std::ostream &operator<<(std::ostream &out, const Form &f);