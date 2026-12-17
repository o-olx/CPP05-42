/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Bureaucrat.hpp                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ocviller <ocviller@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/05 02:44:39 by ocviller          #+#    #+#             */
/*   Updated: 2026/12/17 18:02:56 by ocviller         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#pragma once

#include <iostream>
#include <string>
#include <exception>
#include "AForm.hpp"

class AForm;

class Bureaucrat
{
    private:
    const std::string _name;
    int _grade;
    
    public:
    Bureaucrat();
    Bureaucrat(std::string name, int grade);
    Bureaucrat(const Bureaucrat &b);
    Bureaucrat& operator=(const Bureaucrat &b);
    ~Bureaucrat();
    
    std::string getName(void) const;
    int getGrade(void) const;

    void incrementGrade(void);
    void decrementGrade(void);

    void signForm(AForm &f);
    void executeForm(AForm const &form) const;
    
    class GradeTooHighException : public std::exception
    {
        public:
        virtual const char* what() const throw()
        {
            return ("bureaucrat grade is too high!\n");
        }
    };
    class GradeTooLowException : public std::exception
    {
        public:
        virtual const char* what() const throw()
        {
            return ("bureaucrat grade is too low!\n");
        }
    };
};

std::ostream &operator<<(std::ostream &out, const Bureaucrat &b);