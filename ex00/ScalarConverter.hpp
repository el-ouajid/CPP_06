/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ScalarConverter.hpp                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mel-ouaj <mel-ouaj@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/02 11:37:06 by mel-ouaj          #+#    #+#             */
/*   Updated: 2026/02/04 10:39:04 by mel-ouaj         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef SCALARCONVERTER_HPP
#define SCALARCONVERTER_HPP

#include <iostream>
#include <cctype>
#include <climits>

class ScalarConverter
{
	private :
		ScalarConverter();
		~ScalarConverter();
		ScalarConverter(const ScalarConverter& cpy);
		ScalarConverter operator=(const ScalarConverter& cpy);
		bool isChar(std::string& input);
		bool isInt(std::string& input);
		bool isFloat(std::string& input);
		bool isDouble(std::string& input);
		bool isLiteral(std::string& input);
	public :
		static void convert(std::string& input);
};

#endif