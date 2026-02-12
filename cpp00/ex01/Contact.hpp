/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Contact.hpp                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rsaadani <rsaadani@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/22 01:07:30 by rsaadani          #+#    #+#             */
/*   Updated: 2026/01/22 01:07:30 by rsaadani         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef CONTACT_HPP
#define CONTACT_HPP

#include <iostream>
#include <iomanip>

class Contact {
private:
    std::string firstName;
    std::string lastName;
    std::string nickname;
    std::string phoneNumber;
    std::string darkestSecret;

    std::string format(std::string s) const;

public:
    void set(std::string fn, std::string ln,
             std::string nn, std::string pn, std::string ds);

    void showSummary(int index) const;
    void showFull() const;
};

#endif
