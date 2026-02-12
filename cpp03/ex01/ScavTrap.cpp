#include "ScavTrap.hpp"

// Default constructor
ScavTrap::ScavTrap()
    : ClapTrap("default")
{
    hitPoints = 100;
    energyPoints = 50;
    attackDamage = 20;
    std::cout << "ScavTrap default constructor called\n";
}

// Constructor with name
ScavTrap::ScavTrap(const std::string& name)
    : ClapTrap(name)
{
    hitPoints = 100;
    energyPoints = 50;
    attackDamage = 20;
    std::cout << "ScavTrap constructor called for " << name << "\n";
}

// Copy constructor
ScavTrap::ScavTrap(const ScavTrap& other)
    : ClapTrap(other)
{
    std::cout << "ScavTrap copy constructor called\n";
}

// Copy assignment operator
ScavTrap& ScavTrap::operator=(const ScavTrap& other)
{
    std::cout << "ScavTrap copy assignment operator called\n";
    if (this != &other)
    {
        ClapTrap::operator=(other);
    }
    return *this;
}

// Destructor
ScavTrap::~ScavTrap()
{
    std::cout << "ScavTrap " << name << " destroyed\n";
}

// Attack (override)
void ScavTrap::attack(const std::string& target)
{
    if (hitPoints <= 0 || energyPoints <= 0)
    {
        std::cout << "ScavTrap " << name << " cannot attack\n";
        return;
    }
    energyPoints--;
    std::cout << "ScavTrap " << name
              << " attacks " << target
              << ", causing " << attackDamage
              << " points of damage!\n";
}

// Special ability
void ScavTrap::guardGate()
{
    std::cout << "ScavTrap " << name
              << " has entered Gate keeper mode\n";
}
