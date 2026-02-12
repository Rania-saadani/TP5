/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   PhoneBook.cpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rsaadani <rsaadani@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/22 01:08:17 by rsaadani          #+#    #+#             */
/*   Updated: 2026/01/22 01:08:17 by rsaadani         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "PhoneBook.hpp"
#include "utils.hpp"
#include <iostream>

PhoneBook::PhoneBook() {
    count = 0;
}

void PhoneBook::add() {
    std::string fn, ln, nn, pn, ds;

    fn = readNonEmpty("First name: ");
    ln = readNonEmpty("Last name: ");
    nn = readNonEmpty("Nickname: ");
    pn = readPhoneNumber();
    ds = readNonEmpty("Darkest secret: ");

    int index = count % 8;
    contacts[index].set(fn, ln, nn, pn, ds);
    count++;

    std::cout << "Contact added successfully!\n";
}

void PhoneBook::search() 
{
    if (count == 0)
    {
        std::cout << "PhoneBook is empty\n";
        return;
    }

    printHeader();

    int max = count;
    if (max > 8)
        max = 8;

    for (int i = 0; i < max; i++)
        contacts[i].showSummary(i);

    std::string idx;
    std::cout << "Index: ";
    std::getline(std::cin, idx);

    if (idx.length() != 1 || idx[0] < '0' || idx[0] > '7')
    {
        std::cout << "Invalid index\n";
        return;
    }
    int i = idx[0] - '0';
    if (i >= max) {
        std::cout << "Invalid index\n";
        return;
    }

    contacts[i].showFull();
}
