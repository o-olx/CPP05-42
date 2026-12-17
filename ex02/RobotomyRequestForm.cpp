/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   RobotomyRequestForm.cpp                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ocviller <ocviller@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/16 17:09:24 by ocviller          #+#    #+#             */
/*   Updated: 2026/12/17 18:39:09 by ocviller         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "RobotomyRequestForm.hpp"

RobotomyRequestForm::RobotomyRequestForm() : _target("default"), _name("RobotomyRequestForm"), _isSigned(false), _gradeToSign(72), _gradeToExec(45)
{
    std::cout << "Default RobotomyRequestForm constructor called\n";
}

RobotomyRequestForm::RobotomyRequestForm(std::string target) : _target(target), _name("RobotomyRequestForm"), _isSigned(false), _gradeToSign(72), _gradeToExec(45)
{
    if (this->getGradeToSign() < 1 || this->getGradeToExec() < 1)
        throw (RobotomyRequestForm::GradeTooHighException());
    if (this->getGradeToSign() > 150 || this->getGradeToExec() > 150)
        throw (RobotomyRequestForm::GradeTooLowException());
    std::cout << "RobotomyRequestForm constructor called\n";
}

RobotomyRequestForm::RobotomyRequestForm(const RobotomyRequestForm &f) : AForm(f), _target(f._target), _name(f._name), _isSigned(f._isSigned), _gradeToSign(f._gradeToSign), _gradeToExec(f._gradeToExec)
{
    std::cout << "Copy constructor RobotomyRequestForm called\n";
}

RobotomyRequestForm& RobotomyRequestForm::operator=(const RobotomyRequestForm &f)
{
    this->_isSigned = f._isSigned;
    std::cout << "Copy assignment operator RobotomyRequestForm called\n";
    return (*this);
}

RobotomyRequestForm::~RobotomyRequestForm()
{
    std::cout << "RobotomyRequestForm destructor called\n";
}

std::string RobotomyRequestForm::getName(void) const
{
    return (this->_name);
}

std::string RobotomyRequestForm::getTarget(void) const
{
    return (this->_target);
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

void RobotomyRequestForm::print(std::ostream &out) const
{
    std::string isSigned = "no";
    if (this->getIsSigned() == true)
        isSigned = "yes";
    out << "\n- RobotomyRequestForm target : " << this->getTarget() << "\n";
    out << "- Is the RobotomyRequestForm signed ? : " << isSigned << "\n";
    out << "- Grade required to sign RobotomyRequestForm : " << this->getGradeToSign() << "\n";
    out << "- Grade required to execute RobotomyRequestForm : " << this->getGradeToExec() << "\n";
}

std::ostream &operator<<(std::ostream &out, const RobotomyRequestForm &f)
{
    f.print(out);
    return (out);
}

void RobotomyRequestForm::action(Bureaucrat const &executor) const
{
    (void)executor;
    srand(static_cast<unsigned int>(time(0)));
    int robotize = std::rand() % 2;
    std::cout << "/!\\ *Drilling noises* /!\\\n";
    if (robotize % 2 == 0)
        std::cout << this->getTarget() << " has been robotomized successfully\n";
    else
        std::cout << "Robotomy failed on " << this->getTarget() << ". Oops!\n";
}
