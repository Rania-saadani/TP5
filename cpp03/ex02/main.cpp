#include "FragTrap.hpp"

int main()
{
    std::cout << "===== FRAGTRAP TEST =====\n";

    FragTrap f("Fraggy");

    f.attack("Enemy");
    f.takeDamage(20);
    f.beRepaired(10);
    f.highFivesGuys();

    std::cout << "\n===== COPY TEST =====\n";
    FragTrap f2(f);   // copy constructor
    FragTrap f3;
    f3 = f;           // copy assignment

    std::cout << "\n===== END =====\n";
    return 0;
}
