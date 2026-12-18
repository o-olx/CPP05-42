/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   PresidentialPardonForm.hpp                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ocviller <ocviller@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/16 17:09:22 by ocviller          #+#    #+#             */
/*   Updated: 2026/12/18 17:54:37 by ocviller         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#pragma once

#include <iostream>
#include <string>
#include <exception>
#include "AForm.hpp"
#include "Bureaucrat.hpp"

class Bureaucrat;


class PresidentialPardonForm : public AForm
{
    private:
    const std::string _target;
        
    public:
    PresidentialPardonForm();
    PresidentialPardonForm(std::string target);
    PresidentialPardonForm(const PresidentialPardonForm &f);
    PresidentialPardonForm& operator=(const PresidentialPardonForm &f);
    ~PresidentialPardonForm();

    std::string getTarget(void) const;
 
    void print(std::ostream &out) const;
    void action(void) const;
};

std::ostream &operator<<(std::ostream &out, const PresidentialPardonForm &f);