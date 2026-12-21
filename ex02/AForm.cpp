/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   AForm.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ocviller <ocviller@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/18 19:24:34 by ocviller          #+#    #+#             */
/*   Updated: 2026/12/21 11:31:29 by ocviller         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "AForm.hpp"

AForm::AForm() : _name("default"), _isSigned(false), _gradeToSign(150), _gradeToExec(150)
{
    std::cout << "Default AForm constructor called\n";
}

AForm::AForm(std::string name, int gradeToSign, int gradeToExec) : _name(name), _isSigned(false), _gradeToSign(gradeToSign), _gradeToExec(gradeToExec)
{
    if (this->getGradeToSign() < 1 || this->getGradeToExec() < 1)
        throw (AForm::GradeTooHighException());
    if (this->getGradeToSign() > 150 || this->getGradeToExec() > 150)
        throw (AForm::GradeTooLowException());
    std::cout << "AForm " << this->getName() <<  " constructor called\n";
}

AForm::AForm(const AForm &f) : _name(f._name), _isSigned(f._isSigned), _gradeToSign(f._gradeToSign), _gradeToExec(f._gradeToExec)
{
    std::cout << "Copy constructor called\n";
}

AForm& AForm::operator=(const AForm &f)
{
    this->_isSigned = f._isSigned;
    std::cout << "Copy assignment operator called\n";
    return (*this);
}

AForm::~AForm()
{
    std::cout << "AForm " << this->getName() << " destructor called\n";
}

std::string AForm::getName(void) const
{
    return (this->_name);
}

bool AForm::getIsSigned(void) const
{
    return (this->_isSigned);
}

int AForm::getGradeToSign(void) const
{
    return (this->_gradeToSign);
}

int AForm::getGradeToExec(void) const
{
    return (this->_gradeToExec);
}

void AForm::beSigned(Bureaucrat const &b)
{
    if (b.getGrade() <= this->getGradeToSign())
        this->_isSigned = true;
    else
        throw (AForm::GradeTooHighException());
}

void AForm::execute(Bureaucrat const &executor) const
{
    if (this->getIsSigned() == false)
        throw AForm::FormNotSigned();
    if (this->getGradeToExec() < executor.getGrade())
        throw AForm::GradeTooHighException();
    this->action();
}

void AForm::action(void) const
{
    
}

void AForm::print(std::ostream &out) const
{
    std::string isSigned = "no";
    if (this->getIsSigned() == true)
        isSigned = "yes";
    out << "\n- AForm name : " << this->getName() << "\n";
    out << "- Is the AForm signed ? : " << isSigned << "\n";
    out << "- Grade required to sign AForm : " << this->getGradeToSign() << "\n";
    out << "- Grade required to execute AForm : " << this->getGradeToExec() << "\n";
}

std::ostream &operator<<(std::ostream &out, const AForm &f)
{
    f.print(out);
    return (out);
}

const char* AForm::GradeTooLowException::what() const throw()
{
    return ("form grade is too low!");
}

const char* AForm::GradeTooHighException::what() const throw()
{
    return ("grade required by form is too high!");
}

const char* AForm::FormNotSigned::what() const throw()
{
    return ("form is not signed yet.");
}