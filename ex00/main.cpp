/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ocviller <ocviller@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/05 02:44:17 by ocviller          #+#    #+#             */
/*   Updated: 2026/12/21 10:39:39 by ocviller         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Bureaucrat.hpp"

int main()
{
   try
   {
        Bureaucrat oce("oce", 145);
        std::cout << oce << "\n";
        oce.decrementGrade();
        std::cout << oce << "\n";
        oce.decrementGrade();
        std::cout << oce << "\n";
        oce.decrementGrade();
        std::cout << oce << "\n";
        oce.decrementGrade();
        std::cout << oce << "\n";
        oce.decrementGrade();
        std::cout << oce << "\n";
        oce.decrementGrade();
        std::cout << oce << "\n";
        oce.decrementGrade();
        std::cout << oce << "\n";
        oce.decrementGrade();
        std::cout << oce << "\n";
        oce.decrementGrade();
        std::cout << oce << "\n";
        oce.decrementGrade();
        std::cout << oce << "\n";
        oce.decrementGrade();
        std::cout << oce << "\n";
   }
   catch (std::exception &e)
   {
        std::cout << "\n";
        std::cout << e.what() << "\n";
   }
}
