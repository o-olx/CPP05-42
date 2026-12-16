/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ocviller <ocviller@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/05 02:44:17 by ocviller          #+#    #+#             */
/*   Updated: 2026/12/16 12:36:39 by ocviller         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Bureaucrat.hpp"
#include "Form.hpp"

int main()
{
   try
   {
     Form abeilles("petition contre les abeilles", 130, 50);
     std::cout << abeilles << "\n";
        Bureaucrat oce("oce", 145);
        std::cout << oce;
        oce.decrementGrade();
        std::cout << oce;
        oce.decrementGrade();
        std::cout << oce;
        oce.decrementGrade();
        std::cout << oce;
        oce.decrementGrade();
        std::cout << oce;
        oce.decrementGrade();
        std::cout << oce;
        oce.decrementGrade();
        std::cout << oce;
        oce.decrementGrade();
        std::cout << oce;
        oce.decrementGrade();
        std::cout << oce;
        oce.decrementGrade();
        std::cout << oce;
        oce.decrementGrade();
        std::cout << oce;
        oce.decrementGrade();
        std::cout << oce;
   }
   catch (std::exception &e)
   {
        std::cout << "\n";
        std::cout << e.what() << "\n";
   }
}
