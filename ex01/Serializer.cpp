/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Serializer.cpp                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mel-ouaj <mel-ouaj@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/12 17:37:23 by mel-ouaj          #+#    #+#             */
/*   Updated: 2026/02/13 10:22:56 by mel-ouaj         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Serializer.hpp"

Serializer::Serializer(){}

Serializer::Serializer(const Serializer& cpy)
{
	(void)cpy;
}

Serializer& Serializer::operator=(const Serializer& cpy)
{
	(void)cpy;
	return (*this);
}

Serializer::~Serializer(){}

uintptr_t Serializer::serialize(Data* ptr)
{
	uintptr_t tmp;
	
	tmp = reinterpret_cast<uintptr_t>(ptr);
	return (tmp);
}

Data* Serializer::deserialize(uintptr_t raw)
{
	Data* tmp;
	
	tmp = reinterpret_cast<Data*>(raw);
	return (tmp);
}