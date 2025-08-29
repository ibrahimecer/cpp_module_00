/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   PhoneBook.hpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: iecer < iecer@student.42kocaeli.com.tr>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/03 18:11:17 by iecer             #+#    #+#             */
/*   Updated: 2025/02/19 12:36:30 by iecer            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PHONEBOOK_H
#define PHONEBOOK_H

#include "Contact.hpp"

void safe_input(std::string &str);

class PhoneBook{
    private:
        Contact contacts[8];
        int contact_count;
    public:
        PhoneBook();
        void add_contacts(const Contact &new_contact);
        void search_contacts();
};

#endif
