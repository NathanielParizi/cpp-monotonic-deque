#include "solution.hpp"
#include <cassert>

int main() {
    using namespace practice;
    assert((extrema({1,3,-1,-3,5},3,true)==std::vector<int>{3,3,5}));
    assert((extrema({1,3,-1,-3,5},3,false)==std::vector<int>{-1,-3,-3}));
}
