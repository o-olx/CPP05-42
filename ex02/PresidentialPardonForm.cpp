/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   PresidentialPardonForm.cpp                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ocviller <ocviller@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/16 17:09:20 by ocviller          #+#    #+#             */
/*   Updated: 2026/12/18 17:06:15 by ocviller         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "PresidentialPardonForm.hpp"

PresidentialPardonForm::PresidentialPardonForm() : AForm("PresidentialPardonForm", 25, 5), _target("default")
{
    std::cout << "Default PresidentialPardonForm constructor called\n";
}

PresidentialPardonForm::PresidentialPardonForm(std::string target) : AForm("PresidentialPardonForm", 25, 5), _target(target)
{
    if (this->getGradeToSign() < 1 || this->getGradeToExec() < 1)
        throw (PresidentialPardonForm::GradeTooHighException());
    if (this->getGradeToSign() > 150 || this->getGradeToExec() > 150)
        throw (PresidentialPardonForm::GradeTooLowException());
    std::cout << "PresidentialPardonForm constructor called\n";
}

PresidentialPardonForm::PresidentialPardonForm(const PresidentialPardonForm &f) : AForm(f), _target(f._target)
{
    std::cout << "Copy constructor PresidentialPardonForm called\n";
}

PresidentialPardonForm::~PresidentialPardonForm()
{
    std::cout << "PresidentialPardonForm destructor called\n";
}

std::string PresidentialPardonForm::getTarget(void) const
{
    return (this->_target);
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
