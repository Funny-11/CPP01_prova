/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Zombie.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gifanell <gifanell@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/25 15:25:13 by gifanell          #+#    #+#             */
/*   Updated: 2026/06/02 22:39:15 by gifanell         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef ZOMBIE_HPP
#define ZOMBIE_HPP

#include <iostream>
#include <string>

class Zombie
{
	private:
		std::string _name;
	public:
		Zombie(std::string name);
		~Zombie();

		void	announce(void);
};

Zombie* newZombie(std::string name);//crea zombie, gli da un nome e lo ritorna per essere usato fuori da questa funzione.

void	randomChump(std::string name);//crea zombie, da un nome e chiama la stampa

#endif
