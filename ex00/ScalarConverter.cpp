/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ScalarConverter.cpp                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mel-ouaj <mel-ouaj@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/02 11:46:10 by mel-ouaj          #+#    #+#             */
/*   Updated: 2026/02/04 23:48:24 by mel-ouaj         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ScalarConverter.hpp"

ScalarConverter::ScalarConverter(){}

ScalarConverter::ScalarConverter(const ScalarConverter& cpy){}

ScalarConverter ScalarConverter::operator=(const ScalarConverter& cpy){ return (*this); }

ScalarConverter::~ScalarConverter(){}

bool ScalarConverter::isLiteral(std::string& input)
{
	std::string literals[6] = {"nan", "nanf", "+inf", "+inff", "-inf", "-inff"};
	
	for (int i = 0; i < 6; i++)
	{
		if (input == literals[i])
			return (true);
	}
	return (false);
}

bool ScalarConverter::isChar(std::string& input)
{
	if (input.length() > 1)
		return (false);
	if (std::isprint(input[0]) == 0)
		return (false);
	if (std::isdigit(input[0]))
		return (false);
	return (true);
}

bool ScalarConverter::isInt(std::string& input)
{
	int	status = 0;
	int i = 0;
	if (!input[i])
		return (false);
	if (input[0] == '-' || input[0] == '+')
		i++;
	for (i; input[i] != '\0'; i++)
	{
		if (std::isdigit(static_cast<unsigned char>(input[i])) == 0)
		{
			status = 1;
			break;
		}
	}
	char *end;
	long value = std::strtol(input.c_str(), &end, 10);
	if (value >= INT_MAX)
		return (false);
	if (value <= INT_MIN)
		return (false);
	if (status == 1)
		return (false);
	return (true);
}

void ScalarConverter::convert(std::string& input)
{
	
}
