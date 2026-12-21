/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Bureaucrat.cpp                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ocviller <ocviller@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/18 19:26:28 by ocviller          #+#    #+#             */
/*   Updated: 2026/12/21 11:44:41 by ocviller         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Bureaucrat.hpp"

Bureaucrat::Bureaucrat() : _name("default"), _grade(150)
{
    std::cout << "Default Bureaucrat constructor called\n";
}

Bureaucrat::Bureaucrat(std::string name, int grade) : _name(name), _grade(grade)
{
    if (this->getGrade() < 1)
        throw (Bureaucrat::GradeTooHighException());
    if (this->getGrade() > 150)
        throw (Bureaucrat::GradeTooLowException());
    std::cout << "Bureaucrat " << this->getName() <<  " constructor called\n";
}

Bureaucrat::Bureaucrat(const Bureaucrat &b) : _name(b._name), _grade(b._grade)
{
    std::cout << "Copy constructor called\n";
}

Bureaucrat& Bureaucrat::operator=(const Bureaucrat &b)
{
    this->_grade = b._grade;
    std::cout << "Copy assignment operator called\n";
    return (*this);
}

Bureaucrat::~Bureaucrat()
{
    std::cout << "Bureaucrat " << this->getName() << " destructor called\n";
}

std::string Bureaucrat::getName(void) const
{
    return (this->_name);
}

int Bureaucrat::getGrade(void) const
{
    return (this->_grade);
}

void Bureaucrat::incrementGrade(void)
{
    if ((this->getGrade() - 1) < 1)
        throw (Bureaucrat::GradeTooHighException());
    this->_grade--;
}

void Bureaucrat::decrementGrade(void)
{
    if ((this->getGrade() + 1) > 150)
        throw (Bureaucrat::GradeTooLowException());
    this->_grade++;
}

void Bureaucrat::signForm(AForm &f)
{
    if (f.getIsSigned() == true)
    {
        std::cout << "Form " << f.getName() << " is already signed.\n";
        return ;
    }
    try
    {
        f.beSigned(*this);
        std::cout << this->getName() << " signed " << f.getName() << "\n";
    }
    catch (std::exception &e)
    {
        std::cout << this->getName() << " couldn’t sign " << f.getName() << " because " << e.what();
    }
}

std::ostream &operator<<(std::ostream &out, const Bureaucrat &b)
{
    out << b.getName() << ", bureaucrat grade " << b.getGrade() << ".\n";
    return (out);
}

void Bureaucrat::executeForm(AForm const &form) const
{
    try
    {
        form.execute(*this);
        std::cout << this->getName() << " executed " << form.getName() << "\n";
    }
    catch (std::exception &e)
    {
        std::cout << "error: can't execute form because " << e.what() << "\n";
    }   
}

const char* Bureaucrat::GradeTooHighException::what() const throw()
{
    return ("bureaucrat grade is too high!");
}

const char* Bureaucrat::GradeTooLowException::what() const throw()
{
    return ("bureaucrat grade is too low!");
}
