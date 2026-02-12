/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rsaadani <rsaadani@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/22 03:01:33 by rsaadani          #+#    #+#             */
/*   Updated: 2026/01/22 04:12:28 by rsaadani         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef UTILS_HPP
#define UTILS_HPP

#include <string>

void printHeader();
std::string readNonEmpty(std::string prompt);
std::string readPhoneNumber();
bool isDigits(std::string s);

#endif
