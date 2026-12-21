/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Form.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ocviller <ocviller@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/16 12:17:20 by ocviller          #+#    #+#             */
/*   Updated: 2026/12/21 10:52:16 by ocviller         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Form.hpp"

Form::Form() : _name("default"), _isSigned(false), _gradeToSign(150), _gradeToExec(150)
{
    std::cout << "Default Form constructor called\n";
}

Form::Form(std::string name, int gradeToSign, int gradeToExec) : _name(name), _isSigned(false), _gradeToSign(gradeToSign), _gradeToExec(gradeToExec)
{
    if (this->getGradeToSign() < 1 || this->getGradeToExec() < 1)
        throw (Form::GradeTooHighException());
    if (this->getGradeToSign() > 150 || this->getGradeToExec() > 150)
        throw (Form::GradeTooLowException());
    std::cout << "Form " << this->getName() <<  " constructor called\n";
}

Form::Form(const Form &f) : _name(f._name), _isSigned(f._isSigned), _gradeToSign(f._gradeToSign), _gradeToExec(f._gradeToExec)
{
    std::cout << "Copy constructor called\n";
}

Form& Form::operator=(const Form &f)
{
    this->_isSigned = f._isSigned;
    std::cout << "Copy assignment operator called\n";
    return (*this);
}

Form::~Form()
{
    std::cout << "Form " << this->getName() << " destructor called\n";
}

std::string Form::getName(void) const
{
    return (this->_name);
}

bool Form::getIsSigned(void) const
{
    return (this->_isSigned);
}

int Form::getGradeToSign(void) const
{
    return (this->_gradeToSign);
}

int Form::getGradeToExec(void) const
{
    return (this->_gradeToExec);
}

void Form::beSigned(Bureaucrat &b)
{
    if (b.getGrade() <= this->getGradeToSign())
        this->_isSigned = true;
    else
        throw (Form::GradeTooHighException());
}

const char* Form::GradeTooHighException::what() const throw()
{
    return ("form grade is too high!");
}

const char* Form::GradeTooLowException::what() const throw()
{
    return ("form grade is too low!");
}

std::ostream &operator<<(std::ostream &out, const Form &f)
{
    std::string isSigned = "no";
    if (f.getIsSigned() == true)
        isSigned = "yes";
    out << "\n- Form name : " << f.getName() << "\n";
    out << "- Is the form signed ? : " << isSigned << "\n";
    out << "- Grade required to sign form : " << f.getGradeToSign() << "\n";
    out << "- Grade required to execute form : " << f.getGradeToExec() << "\n";
    return (out);
}