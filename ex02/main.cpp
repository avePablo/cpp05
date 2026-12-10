/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pabalvar <pabalvar@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/19 18:49:07 by usuario           #+#    #+#             */
/*   Updated: 2026/12/10 17:31:42 by pabalvar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ShrubberyCreationForm.hpp"
#include "RobotomyRequestForm.hpp"
#include "PresidentialPardonForm.hpp"
#include "Bureaucrat.hpp"
#include "AForm.hpp"

int main()
{
	std::cout << "**creo los foms: shrubbery, tibotomy y presidential**" << std::endl;
	ShrubberyCreationForm shrubbery("Tree");
	RobotomyRequestForm robotomy("Mort");
	PresidentialPardonForm presidential("House");

	std::cout << "\n --------------------- \n\n";
	try
	{
		std::cout << "-- TEST 1 --" << std::endl << std::endl;
		
		std::cout << "**creo Mike y pruebo ShrubberyCreationForm**" << std::endl;
		Bureaucrat mike("Mike", 150);
		std::cout << mike << std::endl;
		std::cout << shrubbery << std::endl << std::endl;
		
		std::cout << "**Mike intenta firmar**" << std::endl;
		mike.signForm(shrubbery);
		std::cout << std::endl;
		std::cout << "**Mike intenta ejecutar**" << std::endl;
		mike.executeForm(shrubbery);
	}
	catch(const std::exception& e)
	{
		std::cerr << e.what() << '\n';
	}

	std::cout << "\n --------------------- \n\n";
	try
	{
		std::cout << "-- TEST 2 --" << std::endl << std::endl;
		std::cout << "**creo Mike y pruebo ShrubberyCreationForm**" << std::endl;
		Bureaucrat mike("Mike", 140);
		std::cout << mike << std::endl;
		std::cout << shrubbery << std::endl << std::endl;
		
		std::cout << "**Mike intenta firmar**" << std::endl;
		mike.signForm(shrubbery);
		std::cout << std::endl;
		std::cout << "**Mike intenta ejecutar**" << std::endl;
		mike.executeForm(shrubbery);
	}
	catch(const std::exception& e)
	{
		std::cerr << e.what() << '\n';
	}

	std::cout << "\n --------------------- \n\n";
	try
	{
		std::cout << "-- TEST 3 --" << std::endl << std::endl;
		std::cout << "**creo Mike y pruebo Shrubbery y Robotomy**" << std::endl;
		Bureaucrat mike("Mike", 75);
		std::cout << mike << std::endl;
		std::cout << shrubbery << std::endl;
		std::cout << robotomy << std::endl << std::endl;

		std::cout << "**Mike intenta firmar Shrubbery**" << std::endl;
		mike.signForm(shrubbery);
		std::cout << std::endl;
		std::cout << "**Mike intenta ejecutar Shrubbery**" << std::endl;
		mike.executeForm(shrubbery);
		std::cout << std::endl;
		std::cout << "**Mike intenta firmar Robotomy**" << std::endl;
		mike.signForm(robotomy);
		std::cout << std::endl;
		std::cout << "**Mike intenta ejecutar Robotomy**" << std::endl;
		mike.executeForm(robotomy);
	}
	catch(const std::exception& e)
	{
		std::cerr << e.what() << '\n';
	}

	std::cout << "\n --------------------- \n\n";
	try
	{
		std::cout << "-- TEST 4 --" << std::endl << std::endl;
		std::cout << "**creo Mike y pruebo Shrubbery y Robotomy**" << std::endl;
		Bureaucrat mike("Mike", 70);
		std::cout << mike << std::endl;
		std::cout << shrubbery << std::endl;
		std::cout << robotomy << std::endl << std::endl;

		std::cout << "**Mike intenta firmar Shrubbery**" << std::endl;
		mike.signForm(shrubbery);
		std::cout << std::endl;
		std::cout << "**Mike intenta ejecutar Shrubbery**" << std::endl;
		mike.executeForm(shrubbery);
		std::cout << std::endl;
		std::cout << "**Mike intenta firmar Robotomy**" << std::endl;
		mike.signForm(robotomy);
		std::cout << std::endl;
		std::cout << "**Mike intenta ejecutar Robotomy**" << std::endl;
		mike.executeForm(robotomy);
	}
	catch(const std::exception& e)
	{
		std::cerr << e.what() << '\n';
	}

	std::cout << "\n --------------------- \n\n";
	try
	{
		std::cout << "-- TEST 5 --" << std::endl << std::endl;
		std::cout << "**creo Mike y pruebo los tres forms**" << std::endl;
		Bureaucrat mike("Mike", 40);
		std::cout << mike << std::endl;
		std::cout << shrubbery << std::endl;
		std::cout << robotomy << std::endl;
		std::cout << presidential << std::endl << std::endl;

		std::cout << "**Mike intenta firmar Shrubbery**" << std::endl;
		mike.signForm(shrubbery);
		std::cout << std::endl;
		std::cout << "**Mike intenta ejecutar Shrubbery**" << std::endl;
		mike.executeForm(shrubbery);
		std::cout << std::endl;
		std::cout << "**Mike intenta firmar Robotomy**" << std::endl;
		mike.signForm(robotomy);
		std::cout << std::endl;
		std::cout << "**Mike intenta ejecutar Robotomy**" << std::endl;
		mike.executeForm(robotomy);
		std::cout << std::endl;
		std::cout << "**Mike intenta firmar Presidential**" << std::endl;
		mike.signForm(presidential);
	}
	catch(const std::exception& e)
	{
		std::cerr << e.what() << '\n';
	}

	std::cout << "\n --------------------- \n\n";
	try
	{
		std::cout << "-- TEST 6 --" << std::endl << std::endl;
		std::cout << "**creo Mike y pruebo los tres forms**" << std::endl;
		Bureaucrat mike("Mike", 20);
		std::cout << mike << std::endl;
		std::cout << shrubbery << std::endl;
		std::cout << robotomy << std::endl;
		std::cout << presidential << std::endl << std::endl;

		std::cout << "**Mike intenta firmar Shrubbery**" << std::endl;
		mike.signForm(shrubbery);
		std::cout << std::endl;
		std::cout << "**Mike intenta ejecutar Shrubbery**" << std::endl;
		mike.executeForm(shrubbery);
		std::cout << std::endl;
		std::cout << "**Mike intenta firmar Robotomy**" << std::endl;
		mike.signForm(robotomy);
		std::cout << std::endl;
		std::cout << "**Mike intenta ejecutar Robotomy**" << std::endl;
		mike.executeForm(robotomy);
		std::cout << std::endl;
		std::cout << "**Mike intenta firmar Presidential**" << std::endl;
		mike.signForm(presidential);
		std::cout << std::endl;
		std::cout << "**Mike intenta ejecutar Presidential**" << std::endl;
		mike.executeForm(presidential);
	}
	catch(const std::exception& e)
	{
		std::cerr << e.what() << '\n';
	}

	std::cout << "\n --------------------- \n\n";
	try
	{
		std::cout << "-- TEST 7 --" << std::endl << std::endl;
		std::cout << "**creo Mike y pruebo los tres forms**" << std::endl;
		Bureaucrat mike("Mike", 2);
		std::cout << mike << std::endl;
		std::cout << shrubbery << std::endl;
		std::cout << robotomy << std::endl;
		std::cout << presidential << std::endl << std::endl;

		std::cout << "**Mike intenta firmar Shrubbery**" << std::endl;
		mike.signForm(shrubbery);
		std::cout << std::endl;
		std::cout << "**Mike intenta ejecutar Shrubbery**" << std::endl;
		mike.executeForm(shrubbery);
		std::cout << std::endl;
		std::cout << "**Mike intenta firmar Robotomy**" << std::endl;
		mike.signForm(robotomy);
		std::cout << std::endl;
		std::cout << "**Mike intenta ejecutar Robotomy**" << std::endl;
		mike.executeForm(robotomy);
		std::cout << std::endl;
		std::cout << "**Mike intenta firmar Presidential**" << std::endl;
		mike.signForm(presidential);
		std::cout << std::endl;
		std::cout << "**Mike intenta ejecutar Presidential**" << std::endl;
		mike.executeForm(presidential);
	}
	catch(const std::exception& e)
	{
		std::cerr << e.what() << '\n';
	}

	std::cout << "\n --------------------- \n\n";
	return 0;
}
