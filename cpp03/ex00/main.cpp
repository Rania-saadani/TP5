#include "ClapTrap.hpp"

int main()
{
    std::cout << "=== CREATE A ===\n";
    ClapTrap a("Rania");

    std::cout << "\n=== A ACTIONS ===\n";
    a.attack("Enemy");
    a.takeDamage(5);
    a.beRepaired(3);

    std::cout << "\n=== COPY CONSTRUCTOR (B FROM A) ===\n";
    ClapTrap b(a);
    b.attack("Enemy2");

    std::cout << "\n=== COPY ASSIGNMENT (C = A) ===\n";
    ClapTrap c;
    c = a;

    std::cout << "\n=== C AFTER COPY ===\n";
    c.takeDamage(20);
    c.attack("Enemy");

    std::cout << "\n=== END OF MAIN ===\n";
    return 0;
}
