

#pragma once

#include <iostream>
#include <string>
#include <exception>
#include <stdlib.h>
#include <ctime>
#include "AForm.hpp"
#include "Bureaucrat.hpp"

class Bureaucrat;


class RobotomyRequestForm : public AForm
{
    private:
    const std::string _target;

        
    public:
    RobotomyRequestForm();
    RobotomyRequestForm(std::string target);
    RobotomyRequestForm(const RobotomyRequestForm &f);
    ~RobotomyRequestForm();

    std::string getTarget(void) const;
  
    void print(std::ostream &out) const;
    void action(void) const;
};

std::ostream &operator<<(std::ostream &out, const RobotomyRequestForm &f);