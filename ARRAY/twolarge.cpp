
#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n = 5, k = 4;

    vector<long long> ans;

    for(int i = 1; i <= k; i++) {
        ans.push_back(n * i);
    }

    for(long long x : ans) {
        cout << x << " ";
    }

    return 0;
}
