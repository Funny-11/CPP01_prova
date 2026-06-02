/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gifanell <gifanell@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/25 15:24:56 by gifanell          #+#    #+#             */
/*   Updated: 2026/06/02 23:16:50 by gifanell         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Zombie.hpp"

int	main()
{
	std::cout << "=== STACK TEST ===" << std::endl;
	randomChump("StackZombie");
	std::cout << "After randomChump (stack zombie should be dead)" << std::endl;

	std::cout << "\n=== HEAP TEST ===" << std::endl;
	Zombie	*heapZombie = newZombie("HeapZombie");
	heapZombie->announce();
	std::cout << "Before delete" << std::endl;
	delete heapZombie;
	std::cout << "After delete (heap zombie is dead)" << std::endl;

	return 0;
}
