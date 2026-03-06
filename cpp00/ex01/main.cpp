/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aconti <aconti@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/06/29 17:16:51 by artucn            #+#    #+#             */
/*   Updated: 2024/10/22 15:16:06 by aconti           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "phonebook.hpp"

int main()
{
    Phone_book phonebook;
    std::string command;

    while (1)
    {
        std::cout << "Enter a command: ";
        if (!std::getline(std::cin, command))
        {
            std::cout << "\nExiting due to input error." << std::endl;
            break;
        }
        if (command == "ADD")
            phonebook.add();
        else if (command == "SEARCH")
            phonebook.search();
        else if (command == "EXIT")
        {
            phonebook.exit();
            break;
        }
        else
            std::cout << "Invalid command" << std::endl;
        std::cin.clear();
    }
    return (0);
}