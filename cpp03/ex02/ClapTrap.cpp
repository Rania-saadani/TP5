#include "ClapTrap.hpp"

// Default constructor
ClapTrap::ClapTrap()
    : name("default"), hitPoints(10), energyPoints(10), attackDamage(0)
{
    std::cout << "ClapTrap default constructor called\n";
}

// Constructor with name
ClapTrap::ClapTrap(const std::string& name)
    : name(name), hitPoints(10), energyPoints(10), attackDamage(0)
{
    std::cout << "ClapTrap constructor called for " << name << "\n";
}

// Copy constructor (BEST PRACTICE)
ClapTrap::ClapTrap(const ClapTrap &other)
{
    std::cout << "ClapTrap copy constructor called\n";
    *this = other;
}

// Copy assignment operator
ClapTrap& ClapTrap::operator=(const ClapTrap& other)
{
    std::cout << "ClapTrap copy assignment operator called\n";
    if (this != &other)
    {
        name = other.name;
        hitPoints = other.hitPoints;
        energyPoints = other.energyPoints;
        attackDamage = other.attackDamage;
    }
    return *this;
}

// Destructor
ClapTrap::~ClapTrap()
{
    std::cout << "ClapTrap " << name << " destroyed\n";
}

// Attack
void ClapTrap::attack(const std::string& target)
{
    if (hitPoints <= 0)
    {
        std::cout << "ClapTrap " << name
                  << " cannot attack (no hit points)\n";
        return;
    }
    if (energyPoints <= 0)
    {
        std::cout << "ClapTrap " << name
                  << " cannot attack (no energy points)\n";
        return;
    }
    energyPoints--;
    std::cout << "ClapTrap " << name
              << " attacks " << target
              << ", causing " << attackDamage
              << " points of damage!\n";
}

// Take damage
void ClapTrap::takeDamage(unsigned int amount)
{
    hitPoints -= amount;
    if (hitPoints < 0)
        hitPoints = 0;

    std::cout << "ClapTrap " << name
              << " takes " << amount
              << " points of damage!\n";
}

// Repair
void ClapTrap::beRepaired(unsigned int amount)
{
    if (hitPoints <= 0)
    {
        std::cout << "ClapTrap " << name
                  << " cannot be repaired (dead)\n";
        return;
    }
    if (energyPoints <= 0)
    {
        std::cout << "ClapTrap " << name
                  << " cannot be repaired (no energy)\n";
        return;
    }
    energyPoints--;
    hitPoints += amount;

    std::cout << "ClapTrap " << name
              << " repairs itself for "
              << amount << " hit points!\n";
}
