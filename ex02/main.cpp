/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ocviller <ocviller@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/05 02:44:17 by ocviller          #+#    #+#             */
/*   Updated: 2026/12/17 16:46:10 by ocviller         ###   ########.fr       */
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
  std::cout << "\n--- THIS IS OUR BUREAUCRAT : ---\n";
  std::cout << oce << "\n";
  
  AForm *hello = new RobotomyRequestForm("oce");
  std::cout << "\n--- THIS IS OUR FORM : ---\n";
  std::cout << *hello << "\n";
  
  std::cout << hello->getGradeToSign() << "\n\n";
  hello->execute(oce);
  std::cout << std::endl;
}
