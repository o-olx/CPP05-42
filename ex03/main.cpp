/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ocviller <ocviller@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/18 19:26:37 by ocviller          #+#    #+#             */
/*   Updated: 2026/12/21 12:13:22 by ocviller         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Bureaucrat.hpp"
#include "AForm.hpp"
#include "ShrubberyCreationForm.hpp"
#include "RobotomyRequestForm.hpp"
#include "PresidentialPardonForm.hpp"
#include "Intern.hpp"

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

// int main()
// {
//   Bureaucrat oce("oce", 1);
//   std::cout << "\n--- THIS IS OUR BUREAUCRAT : ---\n";
//   std::cout << oce << "\n";
  
//   AForm *shrubb = new ShrubberyCreationForm("home");
//   std::cout << "\n--- THIS IS OUR FORM : ---\n";
//   std::cout << *shrubb << "\n";

//   AForm *robot = new RobotomyRequestForm("oce");
//   std::cout << "\n--- THIS IS OUR FORM : ---\n";
//   std::cout << *robot << "\n";

//   AForm *president = new PresidentialPardonForm("zabzabzab");
//   std::cout << "\n--- THIS IS OUR FORM : ---\n";
//   std::cout << *president << "\n";
  
//   std::cout << "\n--- OCE TRIES TO EXECUTE ALL FORM (NOT SIGNED YET): ---\n";
//   oce.executeForm(*shrubb);
//   std::cout << std::endl;
//   oce.executeForm(*robot);
//   std::cout << std::endl;
//   oce.executeForm(*president);
//   std::cout << std::endl;
  
//   std::cout << "\n--- OCE TRIES TO SIGN FORM : ---\n";
//   oce.signForm(*shrubb);
//   std::cout << std::endl;
//   oce.signForm(*robot);
//   std::cout << std::endl;
//   oce.signForm(*president);
//   std::cout << std::endl;

//   std::cout << "\n--- OCE TRIES TO EXECUTE FORM : ---\n";
//   std::cout << "- executing : [ShrubberyCreationForm]\n---\n";
//   oce.executeForm(*shrubb);
//   std::cout << std::endl;
//   std::cout << "- executing : [RobotomyRequestForm]\n---\n";
//   oce.executeForm(*robot);
//   std::cout << std::endl;
//   std::cout << "- executing : [PresidentialPardonForm]\n---\n";
//   oce.executeForm(*president);
//   std::cout << std::endl;
  
//   delete shrubb;
//   delete robot;
//   delete president;
// }

int main()
{
  Intern randomIntern;
  Bureaucrat oce("Nono", 51);
  AForm *newForm = NULL;
  
  std::cout << "\n\n--- VOICI NOTRE BUREAUCRAT OCE : ---\n" << oce << "\n";
  std::cout << "\n\n--- DEMANDONS A L'INTERN DE CREER UN FORM : ---\n";
  newForm = randomIntern.makeForm("presidential pardon", "nono");
  if (newForm)
  {
    std::cout << "\n\n--- APERCU DU FORM CREE : ---\n" << *newForm << "\n";
    std::cout << "\n\n--- ON VA MAINTENANT ESSAYER DE SIGNER PUIS EXEC AVEC OCE BUREAUCRAT : ---\n";
    oce.signForm(*newForm);
    oce.executeForm(*newForm);
  }
  delete newForm;
}