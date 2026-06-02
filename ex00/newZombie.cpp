/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   newZombie.cpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gifanell <gifanell@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/25 15:25:47 by gifanell          #+#    #+#             */
/*   Updated: 2026/06/02 22:50:30 by gifanell         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Zombie.hpp"

Zombie* newZombie(std::string name)
{
	Zombie	*zombie = new Zombie(name);
	return zombie;
}

/*Questa funzione torna un puntatore ( Zombie* ), se creassi ( Zombie z(name) )
	nello stack morirebbe quando la funzione finisce quindi il puntatore non
	avrebbe niente a cui puntare.
Con ( new ) l'oggetto vive nell'heap, rimane vivo finche' non fai ( delete )*/