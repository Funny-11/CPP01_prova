/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Zombie.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gifanell <gifanell@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/25 15:25:25 by gifanell          #+#    #+#             */
/*   Updated: 2026/06/02 22:47:03 by gifanell         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Zombie.hpp"

Zombie::Zombie(std::string name) : _name(name) //member initializer list, sintassi + efficace che assegnare ogni volta dentro il corpo.
{
	std::cout << "Zombie " << _name << " created!" << std::endl;
}

Zombie::~Zombie()
{
	std::cout << "Zombie " << _name << " is dead!" << std::endl;
}

void	Zombie::announce()
{
	std::cout << _name << ": BraiiiiiiinnnzzzZ..." << std::endl;
}
