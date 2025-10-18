#include "as1.hpp"
#include <utility> // for std::move

namespace homework {

// ---- Assignment 1.1 ----
void swap_ptr(int* a, int* b, int* c) {
    int tempA = *a;
    int tempB = *b;
    int tempC = *c;

    *a = tempB;
    *b = tempC;
    *c = tempA;
}

// ---- Assignment 1.2 ----
UniqueData::UniqueData(int value)
    : data_(std::make_unique<int>(value)) {}

int UniqueData::get() const {
    return *data_;
}

void UniqueData::set(int value) {
    *data_ = value;
}

} // namespace homework
