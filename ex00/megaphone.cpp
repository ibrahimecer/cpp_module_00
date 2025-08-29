/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   megaphone.cpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: iecer < iecer@student.42kocaeli.com.tr>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/27 22:17:24 by iecer             #+#    #+#             */
/*   Updated: 2025/02/18 15:35:57 by iecer            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>

int main(int arc, char **arg)
{
    if(arc >= 2)
    {
        for(int i = 1; arg[i]; ++i)
            for(int j = 0; arg[i][j]; j++)
                std::cout << (char)std::toupper(arg[i][j]);
    }
    else
        std::cout << "* LOUD AND UNBEARABLE FEEDBACK NOISE *";
    std::cout << std::endl;
}
