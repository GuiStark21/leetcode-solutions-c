#include <stdio.h>

int minCostClimbingStairs(int* cost, int costSize) {
    int dp[costSize];
    dp[0] = cost[0];
    dp[1] = cost[1];
    
    for (int i = 2; i < costSize; i++) {
        dp[i] = cost[i] + ((dp[i - 1] < dp[i - 2]) ? dp[i - 1] : dp[i - 2]);
    }
    
    return (dp[costSize - 1] < dp[costSize - 2]) ? dp[costSize - 1] : dp[costSize - 2];
}

int main() {
    int cost[] = {10, 15, 20};
    int costSize = sizeof(cost) / sizeof(cost[0]);
    
    int minCost = minCostClimbingStairs(cost, costSize);
    printf("Custo mínimo para chegar ao topo: %d\n", minCost);
    
    return 0;
}
