#include "solution.hpp"
#include <iostream>

int main() {
    using namespace practice;
    for (int x:extrema({1,3,-1,-3,5},3,true)) std::cout << x << '\n';
}
