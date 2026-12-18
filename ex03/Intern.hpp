/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Intern.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ocviller <ocviller@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/18 19:35:08 by ocviller          #+#    #+#             */
/*   Updated: 2026/12/18 19:44:27 by ocviller         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#pragma once

#include <iostream>
#include <string>
#include <exception>

class Intern
{
    private:
    
    public:
    Intern();
    Intern(const Intern &i);
    Intern& operator=(const Intern &i);
    ~Intern();

    void makeForm(std::string formName, std::string formTarget);
};
