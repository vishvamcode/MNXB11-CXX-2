#include "as2.hpp"
#include <iostream>
#include <memory>

namespace homework {

// Knight implementation
Knight::Knight(const std::string& name) : Entity(name) {}

void Knight::setWeapon(const std::string& w) {
    weapon = w;
}

void Knight::attack() const {
    std::cout << name << " swings a " << weapon << "\n";
}

std::unique_ptr<Entity> Knight::clone() const {
    return std::make_unique<Knight>(*this);
}

// Sorcerer implementation
Sorcerer::Sorcerer(const std::string& name) : Entity(name) {}

void Sorcerer::setAbility(const std::string& a) {
    ability = a;
}

void Sorcerer::attack() const {
    std::cout << name << " casts a " << ability << "\n";
}

std::unique_ptr<Entity> Sorcerer::clone() const {
    return std::make_unique<Sorcerer>(*this);
}

// Duel implementation
template <typename T1, typename T2>
Duel<T1, T2>::Duel(T1* e1, T2* e2) : entity1(e1), entity2(e2) {}

template <typename T1, typename T2>
std::unique_ptr<Entity> Duel<T1, T2>::fight() {
    entity1->attack();
    entity2->attack();

    auto random_number = dist(gen);
    if (random_number < 0.5) {
        std::cout << entity1->getName() << " wins the duel!" << std::endl;
        return entity1->clone();
    } else {
        std::cout << entity2->getName() << " wins the duel!" << std::endl;
        return entity2->clone();
    }
}

// Explicit template instantiations (needed for the linker)
template struct Duel<Knight, Sorcerer>;
template struct Duel<Sorcerer, Knight>;

} // namespace homework

