/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ScalarConverter.cpp                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mel-ouaj <mel-ouaj@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/02 11:46:10 by mel-ouaj          #+#    #+#             */
/*   Updated: 2026/02/12 14:53:01 by mel-ouaj         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ScalarConverter.hpp"

ScalarConverter::ScalarConverter(){}

ScalarConverter::ScalarConverter(const ScalarConverter& cpy)
{
	(void)cpy;
}

ScalarConverter& ScalarConverter::operator=(const ScalarConverter& cpy)
{
	(void)cpy; 
	return (*this); 
}

ScalarConverter::~ScalarConverter(){}

bool ScalarConverter::isCharLiteral(std::string& input)
{
	if (input.length() == 3 && input[0] == '\'' && input[2] == '\'')
		return (true);
	// if (input.length() == 1)
	// 	return (true);
	return (false);
}

void ScalarConverter::printChar(double value)
{
	if (value != value)
	{
		std::cout << "Char : Impossible" << std::endl;
		return ;
	}
	else if (value == std::numeric_limits<double>::infinity() || value == -std::numeric_limits<double>::infinity())
	{
		std::cout << "Char : Impossible" << std::endl;
		return ;
	}
	else if (value < 0 || value > 127)
	{
		std::cout << "Char : Impossible" << std::endl;
		return ;
	}
	// if (value == (int)value)
	// 	std::cout << "Char : Impossible" << std::endl;
	char c = static_cast<char>(value);
	if (c <= 32 || c >= 126)
		std::cout << "Char : Not Displayable" << std::endl;
	else
		std::cout << "Char : " << c << std::endl;
}

void ScalarConverter::printInt(double value)
{
	if (value != value)
	{
		std::cout << "Int : Impossible" << std::endl;
		return ;
	}
	else if (value == std::numeric_limits<double>::infinity() || value == -std::numeric_limits<double>::infinity())
	{
		std::cout << "Int : Impossible" << std::endl;
		return ;
	}
	int i = static_cast<int>(value);
	if (value > INT_MAX || value < INT_MIN)
		std::cout << "Int : Impossible" << std::endl;
	else
		std::cout << "Int : " << i << std::endl;
}

void ScalarConverter::printFloat(double value)
{
	if (value != value)
	{
		std::cout << "Float : nanf" << std::endl;
		return ;
	}
	else if (value == std::numeric_limits<double>::infinity())
	{
		std::cout << "Float : +inff" << std::endl;
		return ;
	}
	else if (value == -std::numeric_limits<double>::infinity())
	{
		std::cout << "Float : -inff" << std::endl;
		return ;
	}
	float f = static_cast<float>(value);
	if (value > INT_MAX || value < INT_MIN)
		std::cout << "Float : Impossible" << std::endl;
	else
	{
		std::cout << std::fixed;
		std::cout << "Float : " << std::setprecision(1) << f << "f" << std::endl;
	}
}

void ScalarConverter::printDouble(double value)
{
	if (value != value)
	{
		std::cout << "Double : nan" << std::endl;
		return ;
	}
	else if (value == std::numeric_limits<double>::infinity())
	{
		std::cout << "Double : +inf" << std::endl;
		return ;
	}
	else if (value == -std::numeric_limits<double>::infinity())
	{
		std::cout << "Double : -inf" << std::endl;
		return ;
	}
	double d = static_cast<double>(value);
	if (value > INT_MAX || value < INT_MIN)
		std::cout << "Double : Impossible" << std::endl;
	else
	{
		std::cout << std::fixed;
		std::cout << "Double : " << std::setprecision(1) << d << std::endl;
	}
}

void ScalarConverter::convert(std::string& input)
{
	double value;
	
	if (input == "nan" || input == "nanf")
		value = std::numeric_limits<double>::quiet_NaN();
	else if (input == "+inf" || input == "+inff")
		value = std::numeric_limits<double>::infinity();
	else if (input == "-inf" || input == "-inff")
		value = -std::numeric_limits<double>::infinity();
	else if (isCharLiteral(input) == true)
	{
		char literal = input[1];
		value = static_cast<double>(literal);
		printChar(value);
		printInt(value);
		printFloat(value);
		printDouble(value);
		return ;
	}
	else
	{
		std::string tmp;
		if (input[input.size() - 1] == 'f')
			tmp = input.substr(0, input.length() - 1);
		else
			tmp = input;
		std::stringstream ss(tmp);
		ss >> value;
		if (ss.fail() || !ss.eof())
		{
			std::cout << "char : Impossible" << std::endl;
			std::cout << "int : Impossible" << std::endl;
			std::cout << "float : Impossible" << std::endl;
			std::cout << "double : Impossible" << std::endl;
			return ;
		}
	}
	printChar(value);
	printInt(value);
	printFloat(value);
	printDouble(value);
}
