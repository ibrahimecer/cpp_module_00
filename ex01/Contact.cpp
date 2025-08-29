/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Contact.cpp                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: iecer < iecer@student.42kocaeli.com.tr>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/03 14:19:27 by iecer             #+#    #+#             */
/*   Updated: 2025/02/18 15:27:42 by iecer            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Contact.hpp"

void Contact::set_first_name(std::string name)
{
    first_name = name;
}

void Contact::set_last_name(std::string surname)
{
    last_name = surname;
}

void Contact::set_phone_number(std::string number)
{
    size_t i = 0;
    while(i < number.length())
    {
        if(isdigit(number[i]))
        {
            ++i;
            if(i == number.length())
                phone_number = number;
        }
        else
            break;
    }
}

void Contact::set_nickname(std::string nick)
{
    nickname = nick;
}

void Contact::set_darkest_secret(std::string secret)
{
    darkest_secret = secret;
}

std::string Contact::get_first_name() const
{
    return first_name;
}

std::string Contact::get_last_name() const
{
    return last_name;
}

std::string Contact::get_phone_number() const
{
    return phone_number;
}

std::string Contact::get_nickname() const
{
    return nickname;
}

std::string Contact::get_darkest_secret() const
{
    return darkest_secret;
}

std::string Contact::str_resize(std::string str)
{
    if(str.length() > 10)
    {
        str.resize(9);
        str += ".";
    }
    return str;
}
