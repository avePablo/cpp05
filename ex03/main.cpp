/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pabalvar <pabalvar@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/21 20:06:55 by pabalvar          #+#    #+#             */
/*   Updated: 2026/12/10 17:39:27 by pabalvar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Bureaucrat.hpp"
#include "Intern.hpp"
#include "AForm.hpp"
#include <iostream>

int main()
{
	std::cout << "**creo Intern y Boss**" << std::endl;
	Intern someRandomIntern;
	Bureaucrat boss("Boss", 1);
	std::cout << boss << std::endl << std::endl;

	std::cout << "\n --------------------- \n\n";
	std::cout << "-- TEST 1 --" << std::endl << std::endl;
	std::cout << "**Intern crea y pruebo RobotomyRequestForm**" << std::endl;
	AForm* rrf = someRandomIntern.makeForm("robotomy request", "Bender");
	if (rrf)
	{
		std::cout << *rrf << std::endl << std::endl;
		std::cout << "**Boss intenta firmar**" << std::endl;
		boss.signForm(*rrf);
		std::cout << std::endl;
		std::cout << "**Boss intenta ejecutar**" << std::endl;
		boss.executeForm(*rrf);
		delete rrf;
	}

	std::cout << "\n --------------------- \n\n";
	std::cout << "-- TEST 2 --" << std::endl << std::endl;
	std::cout << "**Intern crea y pruebo ShrubberyCreationForm**" << std::endl;
	AForm* scf = someRandomIntern.makeForm("shrubbery creation", "garden");
	if (scf)
	{
		std::cout << *scf << std::endl << std::endl;
		std::cout << "**Boss intenta firmar**" << std::endl;
		boss.signForm(*scf);
		std::cout << std::endl;
		std::cout << "**Boss intenta ejecutar**" << std::endl;
		boss.executeForm(*scf);
		delete scf;
	}

	std::cout << "\n --------------------- \n\n";
	std::cout << "-- TEST 3 --" << std::endl << std::endl;
	std::cout << "**Intern crea y pruebo PresidentialPardonForm**" << std::endl;
	AForm* ppf = someRandomIntern.makeForm("presidential pardon", "Snowden");
	if (ppf)
	{
		std::cout << *ppf << std::endl << std::endl;
		std::cout << "**Boss intenta firmar**" << std::endl;
		boss.signForm(*ppf);
		std::cout << std::endl;
		std::cout << "**Boss intenta ejecutar**" << std::endl;
		boss.executeForm(*ppf);
		delete ppf;
	}

	std::cout << "\n --------------------- \n\n";
	std::cout << "-- TEST 4 --" << std::endl << std::endl;
	std::cout << "**Intern intenta crear un form desconocido**" << std::endl;
	AForm* invalid = someRandomIntern.makeForm("form 28C", "nobody");
	if (!invalid)
		std::cout << "No form was created." << std::endl;

	std::cout << "\n --------------------- \n\n";
	return 0;
}