#include "include/as1.hpp"
#include "include/as2.hpp"
#include <iostream>

int main() {
    // ----- Level 1 demo -----
    int a = 1, b = 2, c = 3;
    homework::swap_ptr(&a, &b, &c);
    std::cout << "After swap_ptr: " << a << " " << b << " " << c << "\n";

    homework::UniqueData ud(42);
    std::cout << "UniqueData initial: " << ud.get() << "\n";
    ud.set(99);
    std::cout << "UniqueData after set: " << ud.get() << "\n";

    // ----- Level 2 demo -----
    homework::Knight k("Arthur");
    k.setWeapon("sword");
    homework::Sorcerer s("Merlin");
    s.setAbility("fireball");

    k.attack();
    s.attack();

    homework::Duel duel(&k, &s);
    auto winner = duel.fight();
    std::cout << "Winner: " << winner->getName() << "\n";

    return 0;
}

