/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   RobotomyRequestForm.cpp                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ocviller <ocviller@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/16 17:09:24 by ocviller          #+#    #+#             */
/*   Updated: 2026/12/17 14:41:33 by ocviller         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "RobotomyRequestForm.hpp"

RobotomyRequestForm::RobotomyRequestForm() : _name("default"), _isSigned(false), _gradeToSign(72), _gradeToExec(45)
{
    std::cout << "Default RobotomyRequestForm constructor called\n";
}

RobotomyRequestForm::RobotomyRequestForm(std::string name) : _name(name), _isSigned(false), _gradeToSign(72), _gradeToExec(45)
{
    if (this->getGradeToSign() < 1 || this->getGradeToExec() < 1)
        throw (RobotomyRequestForm::GradeTooHighException());
    if (this->getGradeToSign() > 150 || this->getGradeToExec() > 150)
        throw (RobotomyRequestForm::GradeTooLowException());
    std::cout << "RobotomyRequestForm " << this->getName() <<  " constructor called\n";
}

RobotomyRequestForm::RobotomyRequestForm(const RobotomyRequestForm &f) : AForm(f), _name(f._name), _isSigned(f._isSigned), _gradeToSign(f._gradeToSign), _gradeToExec(f._gradeToExec)
{
    std::cout << "Copy constructor called\n";
}

RobotomyRequestForm& RobotomyRequestForm::operator=(const RobotomyRequestForm &f)
{
    this->_isSigned = f._isSigned;
    std::cout << "Copy assignment operator called\n";
    return (*this);
}

RobotomyRequestForm::~RobotomyRequestForm()
{
    std::cout << "RobotomyRequestForm " << this->getName() << " destructor called\n";
}

std::string RobotomyRequestForm::getName(void) const
{
    return (this->_name);
}

bool RobotomyRequestForm::getIsSigned(void) const
{
    return (this->_isSigned);
}

int RobotomyRequestForm::getGradeToSign(void) const
{
    return (this->_gradeToSign);
}

int RobotomyRequestForm::getGradeToExec(void) const
{
    return (this->_gradeToExec);
}

void RobotomyRequestForm::beSigned(Bureaucrat &b)
{
    if (b.getGrade() <= this->getGradeToSign())
        this->_isSigned = true;
    else
        throw (RobotomyRequestForm::GradeTooLowException());
}

std::ostream &operator<<(std::ostream &out, const RobotomyRequestForm &f)
{
    std::string isSigned = "no";
    if (f.getIsSigned() == true)
        isSigned = "yes";
    out << "\n- RobotomyRequestForm name : " << f.getName() << "\n";
    out << "- Is the RobotomyRequestForm signed ? : " << isSigned << "\n";
    out << "- Grade required to sign RobotomyRequestForm : " << f.getGradeToSign() << "\n";
    out << "- Grade required to execute RobotomyRequestForm : " << f.getGradeToExec() << "\n";
    return (out);
}


void RobotomyRequestForm::execute(Bureaucrat const &executor) const
{
    this->checkSign(executor);
    srand(static_cast<unsigned int>(time(0)));
    std::cout << executor.getGrade() << "\n\n";
    int robotize = std::rand() % 2;
    std::cout << "NOMBRE TEST : " << robotize << "\n";
}
