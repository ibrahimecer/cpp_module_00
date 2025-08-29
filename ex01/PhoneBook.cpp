/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   PhoneBook.cpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: iecer < iecer@student.42kocaeli.com.tr>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/03 18:11:20 by iecer             #+#    #+#             */
/*   Updated: 2025/02/20 11:57:33 by iecer            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "PhoneBook.hpp"
#include <iomanip>
#include <cstdlib>

PhoneBook::PhoneBook() : contact_count(0){}

void safe_input(std::string &str)
{
    getline(std::cin, str);
    if(std::cin.eof() || std::cin.fail())
    {
        std::cout << std::endl;
        throw std::invalid_argument("EOF or FAIL input !!");
    }
}

int safe_input_integer(std::string &s)
{
    for(size_t i = 0; i < s.length(); i++)
    {
        if(!(s[i] >= '1' && s[i] <= '9'))
            return 0;
    }
    return atoi(s.c_str());
}

void PhoneBook::add_contacts(const Contact &new_contact)
{
    contacts[contact_count % 8] = new_contact;
    contact_count++;
}

void PhoneBook::search_contacts()
{
    int index;
    std::string tmp;

    std::cout << "*******************************************" << std::endl;
    std::cout << "     Index|First name| Last name|  Nickname" << std::endl;
    for (int i = 0; i < 8; i++)
    {
        std::cout << std::left <<std::setw(10) << i + 1 << "|";
		std::cout << std::left <<std::setw(10) << contacts[i].str_resize(contacts[i].get_first_name()) << "|";
		std::cout << std::left <<std::setw(10) << contacts[i].str_resize(contacts[i].get_last_name()) << "|";
		std::cout << std::left <<std::setw(10) << contacts[i].str_resize(contacts[i].get_nickname()) << std::endl;
    }
    std::cout << "*******************************************" << std::endl;

    std::cout << "Enter to index : ";
    safe_input(tmp);
    index = safe_input_integer(tmp);
    if(index < 1 || index > 8)
    {
        std::cerr << "Wrong index entry, please enter current index only!" << std::endl;
        return;
    }
    std::cout << std::left << std::setw(16) << "First name:" << contacts[index - 1].get_first_name() << std::endl;
	std::cout << std::left << std::setw(16) << "Last name:" << contacts[index - 1].get_last_name() << std::endl;
	std::cout << std::left << std::setw(16) << "Nickname:" << contacts[index - 1].get_nickname() << std::endl;
	std::cout << std::left << std::setw(16) << "Phone number:" << contacts[index - 1].get_phone_number() << std::endl;
	std::cout << std::left << std::setw(16) << "Darkest secret:" << contacts[index - 1].get_darkest_secret() << std::endl;
}
