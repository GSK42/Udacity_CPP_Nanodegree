#include <vector>

void vect_add_one(std::vector<int>& v) {
    for (int& x : v) {
        ++x;
    }
}