#include <iostream>
#include <vector>
#include <algorithm>

int main() {
    // Vector: The 'Quant' replacement for old C-style arrays
    std::vector<int> logic_scores = {85, 92, 70, 99, 88};

    // Sort the scores to find the highest
    std::sort(logic_scores.begin(), logic_scores.end());

    std::cout << "C++ Environment Verified for the Siege." << std::endl;
    std::cout << "Sorted Logic Scores: ";
    for(int score : logic_scores) {
        std::cout << score << " ";
    }
    return 0;
}
