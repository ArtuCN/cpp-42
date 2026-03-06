/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   phonebook.cpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aconti <aconti@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/06/29 16:35:18 by artucn            #+#    #+#             */
/*   Updated: 2024/10/22 16:03:30 by aconti           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "phonebook.hpp"

Phone_book::Phone_book()
{
   this->_num = 0;
}

std::string Phone_book::_truncateName(const std::string& name)
{
    if (name.length() > 9)
    {
        return name.substr(0, 9) + ".";
    }
    return name;
}

bool Phone_book::_isValid(std::string string)
{
    if (string.empty())
    {
        std::cout << "Error: Invalid contact: empty string" << std::endl;
        return false;
    }
    return true;
}

bool Phone_book::_validString(std::string name, std::string type)
{
    if (name.empty())
        return false;
    if (_isValid(name) == false)
        return false;
    for (size_t i = 0; i < name.length(); i++)
    {
        if (!std::isalpha(name[i]))
        {
            std::cout << "Error: Invalid contact: "<< type << " contains non-alphabetic characters" << std::endl;
            return false;
        }
    }
    return true;
}

bool Phone_book::_validNumber(std::string number)
{
    if (number.empty())
        return false;
    for (size_t i = 0; i < number.length(); i++)
    {
        if (!std::isdigit(number[i]))
        {
            std::cout << "Error: Invalid contact: number contains non-numeric characters" << std::endl;
            return false;
        }
    }
    return true;
}

bool Phone_book::_ValidIndex(uint8_t n)
{
    if (n < 0 || n >= LIMIT)
    {
        std::cout << "Error: Invalid index" << std::endl;
        return false;
    }
    return true;
}


void Phone_book::add()
{
    static int reset = 0;
    static int flag = 0;

    std:: string firstName, lastName, nickname, number;
    
    if (_num == LIMIT && flag == 0)
    {
        flag = 1;
        reset = 8;
    }
        
    std::cout << "First name: ";
    if (!std::getline(std::cin, firstName))
        return;
    if (_validString(firstName, "first name") == true)
        _contacts[_num - reset].setFirstName(_truncateName(firstName));
    else
        return;
    std::cout << "Last name: ";
    if (!std::getline(std::cin, lastName))
        return;
    if (_validString(lastName, "last name") == true)
        _contacts[_num - reset].setLastName(_truncateName(lastName));
    else
        return;

    std::cout << "Nickname: ";
    if (!std::getline(std::cin, nickname))
        return;
    if (_validString(nickname, "nickname") == true)
        _contacts[_num - reset].setNickname(_truncateName(nickname));
    else
        return;

    std::cout << "Number: ";
    if (!std::getline(std::cin, number))
        return;
    if (_validNumber(number) == true)
        _contacts[_num - reset].setNumber(_truncateName(number));
    else
        return;

    std::cout << "Darkest secret: ";
    if (!std::getline(std::cin, number))
        return;
    _contacts[_num - reset].setDarkestSecret(_truncateName(number));

    _contacts[_num - reset].setIndex(_num - reset);
    if (flag == 0)
        _num++;
    else
    {
        reset--;
        if (reset == 0)
            reset = 8;
    }
}

void display(int index, Contact *contacts)
{
    std::cout << std::setw(10) << std::right <<static_cast<unsigned int>(contacts[index].getIndex()) << "|";
    std::cout << std::setw(10) << std::right << contacts[index].getFirstName() << "|";
    std::cout << std::setw(10) << std::right << contacts[index].getLastName() << "|";
    std::cout << std::setw(10) << std::right << contacts[index].getNickname() << "|";
    std::cout << std::setw(10) << std::right << contacts[index].getNumber() << "|";
    std::cout << std::setw(10) << std::right << contacts[index].getDarkestSecret() << "|";
    std::cout << std::endl;
}


void Phone_book::search()
{
    std::cout << "index     |first name|last name |nickname  |number    |\n";
    int index;
    
    for (int i = 0; i < _num; i++)
    {
        std::cout << std::setw(10) << std::right <<static_cast<unsigned int>(_contacts[i].getIndex()) << "|";
        std::cout << std::setw(10) << std::right << _contacts[i].getFirstName() << "|";
        std::cout << std::setw(10) << std::right << _contacts[i].getLastName() << "|";
        std::cout << std::setw(10) << std::right << _contacts[i].getNickname() << "|";
        std::cout << std::setw(10) << std::right << _contacts[i].getNumber() << "|";
        std::cout << std::endl;
    }
    std::cout<<"Enter the index of the contact you would like to see:"<<std::endl;
    std::cin>>index;
    if (_ValidIndex(index) == false)
        return;
    else
        display(index, _contacts);
    std::cin.ignore();
}

void Phone_book::exit()
{
    std::cout << "Exit" << std::endl;
}