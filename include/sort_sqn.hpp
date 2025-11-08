#pragma once
#include <vector>
#include <queue>
#include <cmath>
#include <algorithm>

std::vector<int> top_sqrtN_sorted(const std::vector<int>& A) {
    int n = A.size();
    if (n == 0) return {};
    int k = ceil(sqrt(n));
    std::priority_queue<int, std::vector<int>, std::greater<int>> pq;
    for (int x : A) {
        if (pq.size() < k)
            pq.push(x);
        else if (x > pq.top()) {
            pq.pop();
            pq.push(x);
        }
    }
    std::vector<int> result;
    result.reserve(pq.size());
    while (!pq.empty()) {
        result.push_back(pq.top());
        pq.pop();
    }
    std::reverse(result.begin(), result.end());
    return result;
}
