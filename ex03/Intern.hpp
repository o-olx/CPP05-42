/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Intern.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ocviller <ocviller@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/18 19:35:08 by ocviller          #+#    #+#             */
/*   Updated: 2026/12/18 19:39:03 by ocviller         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#pragma once

#include <iostream>
#include <string>
#include <exception>

class Intern
{
    private:
    const std::string _name;
    int _grade;
    
    public:
    Intern();
    Intern(std::string name, int grade);
    Intern(const Intern &i);
    Intern& operator=(const Intern &i);
    ~Intern();
    
    std::string getName(void) const;
    int getGrade(void) const;
};

std::ostream &operator<<(std::ostream &out, const Intern &i);