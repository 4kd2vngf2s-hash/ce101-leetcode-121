/* optimized_space.c: identical to optimized_time.c. The O(n) one-pass algorithm already uses O(1) auxiliary space (see report, Question 5). */
#include <stdio.h>

/* Original O(n^2) version from the handout (body unchanged), kept to compare results. */
int maxProfitOriginal(int *prices, int pricesSize) {
    if (pricesSize < 2) {
        return 0;
    }

    int bestForBuy[pricesSize]; /* C99 variable-length array */

    for (int buy = 0; buy < pricesSize; buy++) {
        bestForBuy[buy] = 0;
        for (int sell = buy + 1; sell < pricesSize; sell++) {
            int profit = prices[sell] - prices[buy];
            if (profit > bestForBuy[buy]) {
                bestForBuy[buy] = profit;
            }
        }
    }

    int maxProfitFound = 0;
    for (int i = 0; i < pricesSize; i++) {
        if (bestForBuy[i] > maxProfitFound) {
            maxProfitFound = bestForBuy[i];
        }
    }
    return maxProfitFound;
}

/* Optimized O(n) version: one pass, remember the lowest price so far. */
int maxProfit(int *prices, int pricesSize) {
    if (pricesSize < 2) {
        return 0;
    }
    int minPrice = prices[0];   /* cheapest day to buy seen so far */
    int bestProfit = 0;         /* best profit found so far */

    for (int day = 1; day < pricesSize; day++) {
        int profit = prices[day] - minPrice;   /* sell today */
        if (profit > bestProfit) {
            bestProfit = profit;
        }
        if (prices[day] < minPrice) {
            minPrice = prices[day];            /* cheaper buy day found */
        }
    }
    return bestProfit;
}

int main(void) {
    int prices1[] = {7, 1, 5, 3, 6, 4};   /* starter test 1 */
    int prices2[] = {7, 6, 4, 3, 1};      /* starter test 2 */
    int prices3[] = {5};                  /* new test: edge case, one price */
    int prices4[] = {3, 8, 2, 9, 1};      /* new test: minimum changes */

    int n1 = (int)(sizeof(prices1) / sizeof(prices1[0]));
    int n2 = (int)(sizeof(prices2) / sizeof(prices2[0]));
    int n3 = (int)(sizeof(prices3) / sizeof(prices3[0]));
    int n4 = (int)(sizeof(prices4) / sizeof(prices4[0]));

    printf("Test 1: original=%d optimized=%d\n", maxProfitOriginal(prices1, n1), maxProfit(prices1, n1));
    printf("Test 2: original=%d optimized=%d\n", maxProfitOriginal(prices2, n2), maxProfit(prices2, n2));
    printf("Test 3: original=%d optimized=%d\n", maxProfitOriginal(prices3, n3), maxProfit(prices3, n3));
    printf("Test 4: original=%d optimized=%d\n", maxProfitOriginal(prices4, n4), maxProfit(prices4, n4));
    return 0;
}
