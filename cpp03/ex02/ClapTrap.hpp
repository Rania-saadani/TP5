#ifndef CLAPTRAP_HPP
#define CLAPTRAP_HPP

#include <string>
#include <iostream>

class ClapTrap
{
protected:
    std::string name;
    int hitPoints;
    int energyPoints;
    int attackDamage;

public:
    // Orthodox Canonical Form
    ClapTrap();                             // default constructor
    ClapTrap(const ClapTrap& other);        // copy constructor
    ClapTrap& operator=(const ClapTrap& other); // copy assignment
    ~ClapTrap();                            // destructor
    ClapTrap(const std::string &name);


    // Member functions
    void attack(const std::string& target);
    void takeDamage(unsigned int amount);
    void beRepaired(unsigned int amount);
};

#endif
