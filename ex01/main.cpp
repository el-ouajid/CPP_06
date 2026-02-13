/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mel-ouaj <mel-ouaj@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/13 10:25:34 by mel-ouaj          #+#    #+#             */
/*   Updated: 2026/02/13 10:37:00 by mel-ouaj         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Serializer.hpp"

int main()
{
    Data data;
    Data *ptr = &data;
    uintptr_t int_tmp = Serializer::serialize(ptr);
    Data *data_tmp = Serializer::deserialize(int_tmp);
    
    std::cout << ptr << std::endl;
    std::cout << data_tmp << std::endl;
}