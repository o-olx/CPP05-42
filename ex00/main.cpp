/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ocviller <ocviller@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/05 02:44:17 by ocviller          #+#    #+#             */
/*   Updated: 2026/12/05 05:08:22 by ocviller         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Bureaucrat.hpp"

int main()
{
   try
   {
        Bureaucrat oce("oce", 100);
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
