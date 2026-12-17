#include <iostream>
#include <vector>

long long getGoodBehaviorElementSum(const std::vector<int>& A) {
    long long running_sum = 0;
    long long behavior_score_sum = 0; // This will hold your answer (8)
    
    // Loop through the 5 elements (stops at N-2)
    for (size_t i = 0; i < A.size() - 1; ++i) {
        running_sum += A[i]; // Accumulate history
        
        // If it's a Good Behavior step, add the element's value to our final sum
        if (running_sum > A[i + 1]) {
            behavior_score_sum += A[i]; 
        }
    }
    
    return behavior_score_sum;
}

int main() {
    std::vector<int> A = {1, 2, 3, 8, 10}; // 5 elements
    std::cout << "Output: " << getGoodBehaviorElementSum(A) << std::endl; // Prints 8
    return 0;
}
