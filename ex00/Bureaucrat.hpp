/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Bureaucrat.hpp                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ocviller <ocviller@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/05 02:44:39 by ocviller          #+#    #+#             */
/*   Updated: 2026/12/21 10:36:48 by ocviller         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#pragma once

#include <iostream>
#include <string>
#include <exception>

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
    
    class GradeTooHighException : public std::exception
    {
        public:
        const char* what() const throw();
    };
    class GradeTooLowException : public std::exception
    {
        public:
        const char* what() const throw();
    };
};

std::ostream &operator<<(std::ostream &out, const Bureaucrat &b);