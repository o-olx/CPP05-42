/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ShrubberyCreationForm.cpp                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ocviller <ocviller@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/16 17:09:30 by ocviller          #+#    #+#             */
/*   Updated: 2026/12/18 17:09:05 by ocviller         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ShrubberyCreationForm.hpp"

ShrubberyCreationForm::ShrubberyCreationForm() : AForm("ShrubberyCreationForm", 145, 137), _target("default")
{
    std::cout << "Default ShrubberyCreationForm constructor called\n";
}

ShrubberyCreationForm::ShrubberyCreationForm(std::string target) : AForm("ShrubberyCreationForm", 145, 137), _target(target)
{
    if (this->getGradeToSign() < 1 || this->getGradeToExec() < 1)
        throw (ShrubberyCreationForm::GradeTooHighException());
    if (this->getGradeToSign() > 150 || this->getGradeToExec() > 150)
        throw (ShrubberyCreationForm::GradeTooLowException());
    std::cout << "ShrubberyCreationForm constructor called\n";
}

ShrubberyCreationForm::ShrubberyCreationForm(const ShrubberyCreationForm &f) : AForm(f), _target(f._target)
{
    std::cout << "Copy constructor ShrubberyCreationForm called\n";
}

ShrubberyCreationForm::~ShrubberyCreationForm()
{
    std::cout << "ShrubberyCreationForm destructor called\n";
}

std::string ShrubberyCreationForm::getTarget(void) const
{
    return (this->_target);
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
