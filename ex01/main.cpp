/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: iecer < iecer@student.42kocaeli.com.tr>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/04 17:22:55 by iecer             #+#    #+#             */
/*   Updated: 2025/02/20 11:55:22 by iecer            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "PhoneBook.hpp"

void add_command(PhoneBook &ref)
{
    Contact new_contact;
    std::string tmp;

    while (true)
    {
        std::cout << "Enter a first name : ";
        safe_input(tmp);
        new_contact.set_first_name(tmp);
        std::cout << "Enter a last name : ";
        safe_input(tmp);
        new_contact.set_last_name(tmp);
        std::cout << "Enter a nickname : ";
        safe_input(tmp);
        new_contact.set_nickname(tmp);
        std::cout << "Enter a phone number : ";
        safe_input(tmp);
        new_contact.set_phone_number(tmp);
        std::cout << "Enter a darkest secret : ";
        safe_input(tmp);
        new_contact.set_darkest_secret(tmp);
        if(new_contact.get_first_name() == "" || new_contact.get_last_name() == "" || new_contact.get_nickname() == "" || new_contact.get_phone_number() == "" || new_contact.get_darkest_secret() == "")
        {
            std::cout << "Wrong ! You have input in incorrectly, please input in correctly !" << std::endl;
            continue;
        }
        else
        {
            ref.add_contacts(new_contact);
            break;
        }
    }
}

int main()
{
    PhoneBook phonebook;
    std::string command;
    try{
        while (true)
        {
            std::cout << "Please enter a command : ";
            safe_input(command);
            if (command == "EXIT")
               break;
            else if (command == "SEARCH")
                phonebook.search_contacts();
            else if (command == "ADD")
                add_command(phonebook);
            else
                std::cerr << "Wrong ! You have command in incorrectly, please command in correctly !" << std::endl;
        }
    }
    catch(std::exception& e)
    {
        std::cerr << e.what() << std::endl;
    }
}
