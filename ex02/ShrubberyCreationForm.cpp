/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ShrubberyCreationForm.cpp                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ocviller <ocviller@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/16 17:09:30 by ocviller          #+#    #+#             */
/*   Updated: 2026/12/18 14:55:38 by ocviller         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ShrubberyCreationForm.hpp"

ShrubberyCreationForm::ShrubberyCreationForm() : _target("default"), _name("ShrubberyCreationForm"), _isSigned(false), _gradeToSign(145), _gradeToExec(137)
{
    std::cout << "Default ShrubberyCreationForm constructor called\n";
}

ShrubberyCreationForm::ShrubberyCreationForm(std::string target) : _target(target), _name("ShrubberyCreationForm"), _isSigned(false), _gradeToSign(145), _gradeToExec(137)
{
    if (this->getGradeToSign() < 1 || this->getGradeToExec() < 1)
        throw (ShrubberyCreationForm::GradeTooHighException());
    if (this->getGradeToSign() > 150 || this->getGradeToExec() > 150)
        throw (ShrubberyCreationForm::GradeTooLowException());
    std::cout << "ShrubberyCreationForm constructor called\n";
}

ShrubberyCreationForm::ShrubberyCreationForm(const ShrubberyCreationForm &f) : AForm(f), _target(f._target), _name(f._name), _isSigned(f._isSigned), _gradeToSign(f._gradeToSign), _gradeToExec(f._gradeToExec)
{
    std::cout << "Copy constructor ShrubberyCreationForm called\n";
}

ShrubberyCreationForm& ShrubberyCreationForm::operator=(const ShrubberyCreationForm &f)
{
    this->_isSigned = f._isSigned;
    std::cout << "Copy assignment operator ShrubberyCreationForm called\n";
    return (*this);
}

ShrubberyCreationForm::~ShrubberyCreationForm()
{
    std::cout << "ShrubberyCreationForm destructor called\n";
}

std::string ShrubberyCreationForm::getName(void) const
{
    return (this->_name);
}

std::string ShrubberyCreationForm::getTarget(void) const
{
    return (this->_target);
}

bool ShrubberyCreationForm::getIsSigned(void) const
{
    return (this->_isSigned);
}

int ShrubberyCreationForm::getGradeToSign(void) const
{
    return (this->_gradeToSign);
}

int ShrubberyCreationForm::getGradeToExec(void) const
{
    return (this->_gradeToExec);
}

void ShrubberyCreationForm::beSigned(Bureaucrat &b)
{
    if (b.getGrade() <= this->getGradeToSign())
        this->_isSigned = true;
    else
        throw (ShrubberyCreationForm::GradeTooLowException());
}

void ShrubberyCreationForm::print(std::ostream &out) const
{
    std::string isSigned = "no";
    if (this->getIsSigned() == true)
        isSigned = "yes";
    out << "\n- ShrubberyCreationForm target : " << this->getTarget() << "\n";
    out << "- Is the ShrubberyCreationForm signed ? : " << isSigned << "\n";
    out << "- Grade required to sign ShrubberyCreationForm : " << this->getGradeToSign() << "\n";
    out << "- Grade required to execute ShrubberyCreationForm : " << this->getGradeToExec() << "\n";
}

std::ostream &operator<<(std::ostream &out, const ShrubberyCreationForm &f)
{
    f.print(out);
    return (out);
}

void ShrubberyCreationForm::action(Bureaucrat const &executor) const
{
    (void)executor;
    std::string targetPath = this->getTarget() + "_shrubbery";
    std::cout << "--- THIS IS WHERE OUR FILE IS GOING TO PATH : [" << targetPath << "]\n\n";
    std::ofstream file(targetPath.c_str());
    file << "               ,@@@@@@@," << std::endl;
    file << "       ,,,.   ,@@@@@@/@@,  .oo8888o." << std::endl;
    file << "    ,&%%&%&&%,@@@@@/@@@@@@,8888\\88/8o" << std::endl;
    file << "   ,%&\\%&&%&&%,@@@\\@@@/@@@88\\88888/88'" << std::endl;
    file << "   %&&%&%&/%&&%@@\\@@/ /@@@88888\\88888'" << std::endl;
    file << "   %&&%/ %&%%&&@@\\ V /@@' `88\\8 `/88'" << std::endl;
    file << "   `&%\\ ` /%&'    |.|        \\ '|8'" << std::endl;
    file << "       |o|        | |         | |" << std::endl;
    file << "       |.|        | |         | |" << std::endl;
    file << "    \\\\/ ._\\//_/__/  ,\\_//__\\\\/.  \\_//__/_" << std::endl;
}
