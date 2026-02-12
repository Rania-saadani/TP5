/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rsaadani <rsaadani@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/22 03:01:22 by rsaadani          #+#    #+#             */
/*   Updated: 2026/02/12 15:49:18 by rsaadani         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "utils.hpp"
#include <iostream>
#include <iomanip>

void printHeader() {
    std::cout << std::setw(10) << "Index" << "|";
    std::cout << std::setw(10) << "First Name" << "|";
    std::cout << std::setw(10) << "Last Name" << "|";
    std::cout << std::setw(10) << "Nickname\n";
    std::cout << "-------------------------------------------\n";
}
bool isPrintable(char c)
{
    return (c >= 32 && c <= 126);
}

int check(std::string str)
{
    const char *s = str.c_str();
    int i = 0;
    while (s[i])
    {
        if (!isPrintable(s[i]))
            return 0;
        i++;
    }
    return 1;
}
std::string readNonEmpty(std::string prompt) {
    std::string s;
    
    while (true) 
    {
        std::cout << prompt;
        if (!std::getline(std::cin, s))
            return "";
        if (s != "" && check(s))
            return s;
        std::cout << "Field cannot be empty or has no printable character\n";
    }
}

bool isDigits(std::string s) {
    int i = 0;
    while (i < (int)s.length()) {
        if (s[i] < '0' || s[i] > '9')
            return false;
        i++;
    }
    return true;
}

std::string readPhoneNumber() {
    std::string s;
    while (true) {
        std::cout << "Phone number: ";
        if (!std::getline(std::cin, s))
            return "";
        if (s == "") {
            std::cout << "Phone number cannot be empty\n";
            continue;
        }
        if (!isDigits(s)) {
            std::cout << "Phone number must contain only digits\n";
            continue;
        }
        return s;
    }
}

