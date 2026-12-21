/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ocviller <ocviller@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/05 02:44:17 by ocviller          #+#    #+#             */
/*   Updated: 2026/12/21 10:53:43 by ocviller         ###   ########.fr       */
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
     Bureaucrat oce("oce", 149);
     std::cout << oce << "\n";
     oce.signForm(abeilles);
     std::cout << abeilles << "\n";
   }
   catch (std::exception &e)
   {
        std::cout << "\n";
        std::cout << e.what() << "\n";
   }
}
