#include "Animal.hpp"
#include "Dog.hpp"
#include "Cat.hpp"
#include "WrongAnimal.hpp"
#include "WrongCat.hpp"

int main()
{
    std::cout << "===== CORRECT POLYMORPHISM =====\n";
    const Animal* a = new Animal();
    const Animal* b = new Dog();
    const Animal* c = new Cat();

    a->makeSound(); // Animal
    b->makeSound(); // Dog
    c->makeSound(); // Cat

    delete a;
    delete b;
    delete c;

    std::cout << "\n===== WRONG POLYMORPHISM =====\n";
    const WrongAnimal* wa = new WrongAnimal();
    const WrongAnimal* wc = new WrongCat();

    wa->makeSound(); // WrongAnimal
    wc->makeSound(); // ❌ WrongAnimal (الدرس)

    delete wa;
    delete wc;

    std::cout << "\n===== END =====\n";
    return 0;
}
