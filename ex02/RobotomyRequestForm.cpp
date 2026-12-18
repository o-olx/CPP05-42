/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   RobotomyRequestForm.cpp                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ocviller <ocviller@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/16 17:09:24 by ocviller          #+#    #+#             */
/*   Updated: 2026/12/18 17:06:10 by ocviller         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "RobotomyRequestForm.hpp"

RobotomyRequestForm::RobotomyRequestForm() : AForm("RobotomyRequestForm", 72, 45), _target("default")
{
    std::cout << "Default RobotomyRequestForm constructor called\n";
}

RobotomyRequestForm::RobotomyRequestForm(std::string target) : AForm("RobotomyRequestForm", 72, 45), _target(target)
{
    if (this->getGradeToSign() < 1 || this->getGradeToExec() < 1)
        throw (RobotomyRequestForm::GradeTooHighException());
    if (this->getGradeToSign() > 150 || this->getGradeToExec() > 150)
        throw (RobotomyRequestForm::GradeTooLowException());
    std::cout << "RobotomyRequestForm constructor called\n";
}

RobotomyRequestForm::RobotomyRequestForm(const RobotomyRequestForm &f) : AForm(f), _target(f._target)
{
    std::cout << "Copy constructor RobotomyRequestForm called\n";
}

RobotomyRequestForm::~RobotomyRequestForm()
{
    std::cout << "RobotomyRequestForm destructor called\n";
}

std::string RobotomyRequestForm::getTarget(void) const
{
    return (this->_target);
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
