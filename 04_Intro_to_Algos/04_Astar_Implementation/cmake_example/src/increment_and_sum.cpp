#include <iostream>
#include <numeric>
#include <vector>

void vect_add_one(std::vector<int>& v);

int main() {
    std::vector<int> values = {1, 2, 3, 4};

    vect_add_one(values);

    int total = std::accumulate(values.begin(), values.end(), 0);
    std::cout << "Incremented sum: " << total << '\n';

    return 0;
}