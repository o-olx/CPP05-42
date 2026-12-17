/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   PresidentialPardonForm.cpp                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ocviller <ocviller@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/16 17:09:20 by ocviller          #+#    #+#             */
/*   Updated: 2026/12/17 18:36:48 by ocviller         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "PresidentialPardonForm.hpp"

PresidentialPardonForm::PresidentialPardonForm() : _target("default"), _name("PresidentialPardonForm"), _isSigned(false), _gradeToSign(25), _gradeToExec(5)
{
    std::cout << "Default PresidentialPardonForm constructor called\n";
}

PresidentialPardonForm::PresidentialPardonForm(std::string target) : _target(target), _name("PresidentialPardonForm"), _isSigned(false), _gradeToSign(25), _gradeToExec(5)
{
    if (this->getGradeToSign() < 1 || this->getGradeToExec() < 1)
        throw (PresidentialPardonForm::GradeTooHighException());
    if (this->getGradeToSign() > 150 || this->getGradeToExec() > 150)
        throw (PresidentialPardonForm::GradeTooLowException());
    std::cout << "PresidentialPardonForm constructor called\n";
}

PresidentialPardonForm::PresidentialPardonForm(const PresidentialPardonForm &f) : AForm(f), _target(f._target), _name(f._name), _isSigned(f._isSigned), _gradeToSign(f._gradeToSign), _gradeToExec(f._gradeToExec)
{
    std::cout << "Copy constructor PresidentialPardonForm called\n";
}

PresidentialPardonForm& PresidentialPardonForm::operator=(const PresidentialPardonForm &f)
{
    this->_isSigned = f._isSigned;
    std::cout << "Copy assignment operator PresidentialPardonForm called\n";
    return (*this);
}

PresidentialPardonForm::~PresidentialPardonForm()
{
    std::cout << "PresidentialPardonForm destructor called\n";
}

std::string PresidentialPardonForm::getName(void) const
{
    return (this->_name);
}

std::string PresidentialPardonForm::getTarget(void) const
{
    return (this->_target);
}

bool PresidentialPardonForm::getIsSigned(void) const
{
    return (this->_isSigned);
}

int PresidentialPardonForm::getGradeToSign(void) const
{
    return (this->_gradeToSign);
}

int PresidentialPardonForm::getGradeToExec(void) const
{
    return (this->_gradeToExec);
}

void PresidentialPardonForm::beSigned(Bureaucrat &b)
{
    if (b.getGrade() <= this->getGradeToSign())
        this->_isSigned = true;
    else
        throw (PresidentialPardonForm::GradeTooLowException());
}

void PresidentialPardonForm::print(std::ostream &out) const
{
    std::string isSigned = "no";
    if (this->getIsSigned() == true)
        isSigned = "yes";
    out << "\n- PresidentialPardonForm target : " << this->getTarget() << "\n";
    out << "- Is the PresidentialPardonForm signed ? : " << isSigned << "\n";
    out << "- Grade required to sign PresidentialPardonForm : " << this->getGradeToSign() << "\n";
    out << "- Grade required to execute PresidentialPardonForm : " << this->getGradeToExec() << "\n";
}

std::ostream &operator<<(std::ostream &out, const PresidentialPardonForm &f)
{
    f.print(out);
    return (out);
}

void PresidentialPardonForm::action(Bureaucrat const &executor) const
{
    (void)executor;
    std::cout << this->getTarget() << " has been pardoned by Zaphod Beeblebrox.\n";
}
