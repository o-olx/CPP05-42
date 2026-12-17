/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   AAForm.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ocviller <ocviller@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/16 12:17:20 by ocviller          #+#    #+#             */
/*   Updated: 2026/12/17 10:37:33 by ocviller         ###   ########.fr       */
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

void AForm::beSigned(Bureaucrat &b)
{
    if (b.getGrade() <= this->getGradeToSign())
        this->_isSigned = true;
    else
        throw (AForm::GradeTooLowException());
}

void AForm::execute(Bureaucrat const & executor) const
{
    std::cout << "TEST EXECUTE FUNCTION IN AFORM\n";
    std::cout << "Name : " << executor.getName() << "\nGrade : " << executor.getGrade() << "\n\n";
}

void AForm::checkSign(Bureaucrat const &executor) const
{
    if (this->getIsSigned() == false)
    {
        std::cout << "Form is not signed yet, can't execute.\n";
        return ;
    }
    try
    {
        if (this->getGradeToExec() < executor.getGrade())
            throw Bureaucrat::GradeTooLowException();
    }
    catch (std::exception &e)
    {
        std::cout << "error: can't execute form because " << e.what() << "\n";
        return ; 
    }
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