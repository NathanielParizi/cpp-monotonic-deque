#pragma once

#include <deque>
#include <stdexcept>
#include <vector>

namespace practice {

inline std::vector<int> extrema(const std::vector<int>& a,std::size_t width,bool maximum) {
    if (!width || width>a.size()) throw std::invalid_argument("Invalid width");
    std::deque<std::size_t> candidates;
    std::vector<int> result;
    for (std::size_t i=0;i<a.size();++i) {
        if (!candidates.empty() && i-candidates.front()>=width) candidates.pop_front();
        while (!candidates.empty() && (maximum?a[candidates.back()]<=a[i]:a[candidates.back()]>=a[i]))
            candidates.pop_back();
        candidates.push_back(i);
        if (i+1>=width) result.push_back(a[candidates.front()]);
    }
    return result;
}

} // namespace practice
