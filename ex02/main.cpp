/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ocviller <ocviller@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/05 02:44:17 by ocviller          #+#    #+#             */
/*   Updated: 2026/12/18 14:25:15 by ocviller         ###   ########.fr       */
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
  Bureaucrat oce("oce", 7);
  std::cout << "\n--- THIS IS OUR BUREAUCRAT : ---\n";
  std::cout << oce << "\n";
  
  AForm *hello = new ShrubberyCreationForm("oce");
  std::cout << "\n--- THIS IS OUR FORM : ---\n";
  std::cout << *hello << "\n";
  
  std::cout << "\n--- OCE TRIES TO EXECUTE FORM (NOT SIGNED YET): ---\n";
  oce.executeForm(*hello);
  std::cout << std::endl;
  
  std::cout << "\n--- OCE TRIES TO SIGN FORM : ---\n";
  oce.signForm(*hello);
  std::cout << std::endl;

  std::cout << "\n--- OCE TRIES TO EXECUTE FORM : ---\n";
  oce.executeForm(*hello);
  std::cout << std::endl;
}
