/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mel-ouaj <mel-ouaj@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/11 12:57:22 by mel-ouaj          #+#    #+#             */
/*   Updated: 2026/02/11 12:59:26 by mel-ouaj         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ScalarConverter.hpp"

int main(int ac, char** av)
{
    if (ac != 2)
        std::cout << "Invalid number of argument!!" << std::endl;
    else
    {
        std::string input = av[1];
        ScalarConverter::convert(input);
    }
}