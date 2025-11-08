#pragma once
#include <vector>
#include <queue>

int min_merge_cost(const std::vector<int>& fileSizes) {
    if (fileSizes.empty()) return 0;
    std::priority_queue<int, std::vector<int>, std::greater<int>> pq(fileSizes.begin(), fileSizes.end());
    int total = 0;
    while (pq.size() > 1) {
        int a = pq.top(); pq.pop();
        int b = pq.top(); pq.pop();
        int cost = a + b;
        total += cost;
        pq.push(cost);
    }
    return total;
}
