/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Contact.cpp                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rsaadani <rsaadani@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/22 01:07:51 by rsaadani          #+#    #+#             */
/*   Updated: 2026/01/22 01:07:51 by rsaadani         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Contact.hpp"


std::string Contact::format(std::string s) const {
    if (s.length() > 10)
        return s.substr(0, 9) + ".";
    return s;
}

void Contact::set(std::string fn, std::string ln,
                  std::string nn, std::string pn, std::string ds) 
{
    firstName = fn;
    lastName = ln;
    nickname = nn;
    phoneNumber = pn;
    darkestSecret = ds;
}

void Contact::showSummary(int index) const 
{
    std::cout << std::setw(10) << index << "|";
    std::cout << std::setw(10) << format(firstName) << "|";
    std::cout << std::setw(10) << format(lastName) << "|";
    std::cout << std::setw(10) << format(nickname) << "\n";
}

void Contact::showFull() const 
{
    std::cout << "First name: " << firstName << "\n";
    std::cout << "Last name: " << lastName << "\n";
    std::cout << "Nickname: " << nickname << "\n";
    std::cout << "Phone number: " << phoneNumber << "\n";
    std::cout << "Darkest secret: " << darkestSecret << "\n";
}
