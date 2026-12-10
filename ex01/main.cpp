/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pabalvar <pabalvar@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/19 18:49:07 by usuario           #+#    #+#             */
/*   Updated: 2026/12/10 17:18:12 by pabalvar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Bureaucrat.hpp"
#include "Form.hpp"

int main()
{
	try
	{
		std::cout << "-- TEST 1 --" << std::endl << std::endl;
		std::cout << "**creo un form con grado demasiado alto**" << std::endl;
		Form tooHigh("TooHigh", 0, 50);
		std::cout << tooHigh << std::endl;
	}
	catch (const std::exception& e)
	{
		std::cerr << e.what() << std::endl;
	}

	std::cout << "\n --------------------- \n\n";

	try
	{
		std::cout << "-- TEST 2 --" << std::endl << std::endl;
		std::cout << "**creo un form con grado demasiado bajo**" << std::endl;
		Form tooLow("TooLow", 50, 151);
		std::cout << tooLow << std::endl;
	}
	catch (const std::exception& e)
	{
		std::cerr << e.what() << std::endl;
	}

	std::cout << "\n *-------------------- \n\n";
	
	try
	{
		std::cout << "-- TEST 3 --" << std::endl << std::endl;
		Bureaucrat alice("Alice", 20);
		Form taxReturn("TaxReturn", 20, 50);
		
		std::cout << "**creo Alice y TaxReturn**" << std::endl << std::endl;
		
		std::cout << alice << std::endl;
		std::cout << taxReturn << std::endl << std::endl;
		
		std::cout << "**Alice intenta firmar**" << std::endl;
		alice.signForm(taxReturn);
		std::cout << std::endl;
		std::cout << taxReturn << std::endl;
		std::cout << std::endl;
		
		std::cout << "**creo Bob**" << std::endl ;
		Bureaucrat bob("Bob", 21);
		std::cout << bob << std::endl<< std::endl;
		
		std::cout << "**Bob intenta firmar**" << std::endl;
		bob.signForm(taxReturn);
	}
	catch (const std::exception& e)
	{
		std::cerr << e.what() << std::endl;
	}

	std::cout << "\n --------------------- \n\n";
	
	try
	{	
		std::cout << "-- TEST 4 --" << std::endl << std::endl;
		
		std::cout << "**creo John y Contract**" << std::endl << std::endl;
		Bureaucrat john("John", 21);
		Form contract("Contract", 20, 30);
		std::cout << john << std::endl;
		std::cout << contract << std::endl << std::endl;
		
		std::cout << "**John intenta firmar**" << std::endl;
		john.signForm(contract);
		std::cout << std::endl;
		
		std::cout << "**incremento de grado a john (llamo a incrementGrade)**" << std::endl;
		john.incrementGrade();
		std::cout << john << std::endl;
		std::cout << std::endl;
		std::cout << "**John intenta firmar**" << std::endl;
		john.signForm(contract);
		std::cout << std::endl;
		std::cout << contract << std::endl;
	}
	catch (const std::exception& e)
	{
		std::cerr << e.what() << std::endl;
	}

	std::cout << "\n --------------------- \n\n";
	
	return 0;
}
