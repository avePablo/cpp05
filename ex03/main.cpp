/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pabalvar <pabalvar@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/21 20:06:55 by pabalvar          #+#    #+#             */
/*   Updated: 2026/12/10 17:58:44 by pabalvar         ###   ########.fr       */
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
	try
	{
		std::cout << "-- TEST 1 --" << std::endl << std::endl;
		std::cout << "**Intern crea y pruebo RobotomyRequestForm**" << std::endl;
		AForm* rrf = someRandomIntern.makeForm("robotomy request", "Bender");
		std::cout << *rrf << std::endl << std::endl;
		std::cout << "**Boss intenta firmar**" << std::endl;
		boss.signForm(*rrf);
		std::cout << std::endl;
		std::cout << "**Boss intenta ejecutar**" << std::endl;
		boss.executeForm(*rrf);
		delete rrf;
	}
	catch (const std::exception& e)
	{
		std::cerr << e.what() << std::endl;
	}

	std::cout << "\n --------------------- \n\n";
	try
	{
		std::cout << "-- TEST 2 --" << std::endl << std::endl;
		std::cout << "**Intern crea y pruebo ShrubberyCreationForm**" << std::endl;
		AForm* scf = someRandomIntern.makeForm("shrubbery creation", "garden");
		std::cout << *scf << std::endl << std::endl;
		std::cout << "**Boss intenta firmar**" << std::endl;
		boss.signForm(*scf);
		std::cout << std::endl;
		std::cout << "**Boss intenta ejecutar**" << std::endl;
		boss.executeForm(*scf);
		delete scf;
	}
	catch (const std::exception& e)
	{
		std::cerr << e.what() << std::endl;
	}

	std::cout << "\n --------------------- \n\n";
	try
	{
		std::cout << "-- TEST 3 --" << std::endl << std::endl;
		std::cout << "**Intern crea y pruebo PresidentialPardonForm**" << std::endl;
		AForm* ppf = someRandomIntern.makeForm("presidential pardon", "Snowden");
		std::cout << *ppf << std::endl << std::endl;
		std::cout << "**Boss intenta firmar**" << std::endl;
		boss.signForm(*ppf);
		std::cout << std::endl;
		std::cout << "**Boss intenta ejecutar**" << std::endl;
		boss.executeForm(*ppf);
		delete ppf;
	}
	catch (const std::exception& e)
	{
		std::cerr << e.what() << std::endl;
	}

	std::cout << "\n --------------------- \n\n";
	try
	{
		std::cout << "-- TEST 4 --" << std::endl << std::endl;
		std::cout << "**Intern intenta crear un form desconocido**" << std::endl;
		AForm* invalid = someRandomIntern.makeForm("form 28C", "nobody");
		delete invalid;
	}
	catch (const std::exception& e)
	{
		std::cerr << e.what() << std::endl;
	}

	std::cout << "\n --------------------- \n\n";
	return 0;
}