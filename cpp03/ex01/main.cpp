#include "ScavTrap.hpp"

int main()
{
    std::cout << "=== CREATE SCAVTRAP ===\n";
    ScavTrap a("Scavy");

    std::cout << "\n=== BASIC ACTIONS ===\n";
    a.attack("Enemy");
    a.takeDamage(20);
    a.beRepaired(10);

    std::cout << "\n=== SPECIAL ABILITY ===\n";
    a.guardGate();

    std::cout << "\n=== COPY CONSTRUCTOR ===\n";
    ScavTrap b(a);
    b.attack("Enemy2");

    std::cout << "\n=== COPY ASSIGNMENT ===\n";
    ScavTrap c;
    c = a;
    c.guardGate();

    std::cout << "\n=== END OF MAIN ===\n";
    return 0;
}
