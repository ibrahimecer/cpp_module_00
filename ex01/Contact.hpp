/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Contact.hpp                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: iecer < iecer@student.42kocaeli.com.tr>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/03 14:19:20 by iecer             #+#    #+#             */
/*   Updated: 2025/02/18 15:27:51 by iecer            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef CONTACT_HPP
#define CONTACT_HPP

#include <iostream>

class Contact
{
    private:
        std::string first_name;
        std::string last_name;
        std::string phone_number;
        std::string nickname;
        std::string darkest_secret;
    public:
        void set_first_name(std::string name);
        void set_last_name(std::string surname);
        void set_phone_number(std::string number);
        void set_nickname(std::string nick);
        void set_darkest_secret(std::string secret);

        std::string get_first_name() const;
        std::string get_last_name() const;
        std::string get_phone_number() const;
        std::string get_nickname() const;
        std::string get_darkest_secret() const;
        std::string str_resize(std::string str);

};

#endif
