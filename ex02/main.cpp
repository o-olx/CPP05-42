/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ocviller <ocviller@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/05 02:44:17 by ocviller          #+#    #+#             */
/*   Updated: 2026/12/17 12:10:10 by ocviller         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Bureaucrat.hpp"
#include "AForm.hpp"
#include "ShrubberyCreationForm.hpp"
#include "RobotomyRequestForm.hpp"
#include "PresidentialPardonForm.hpp"

// int main()
// {
//    try
//    {
//       AForm lol;
//      AForm abeilles("petition contre les abeilles", 130, 50);
//      std::cout << abeilles << "\n";
//      Bureaucrat oce("oce", 17);
//      std::cout << oce << "\n";
//      oce.signForm(abeilles);
//      std::cout << abeilles << "\n";
//    }
//    catch (std::exception &e)
//    {
//         std::cout << "\n";
//         std::cout << e.what() << "\n";
//    }
// }

int main()
{
  Bureaucrat oce("oce", 12);
  AForm *hello = new PresidentialPardonForm("oce");
  std::cout << hello->getGradeToSign() << "\n";
  hello->execute(oce);
}
