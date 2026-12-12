
#include <stdio.h>

/*
   Problem: Best Time to Buy and Sell Stock

   IDEA:
   - Track the minimum stock price seen so far.
   - For each day, calculate the profit if we sell
     at today's price.
   - Update the maximum profit.

   KEY INSIGHT:
   For any selling day, the best buying day is the
   day with the lowest price BEFORE the selling day.

   TIME COMPLEXITY: O(n)
   SPACE COMPLEXITY: O(1)
*/

int maxProfit(int* prices, int pricesSize) {

    if (pricesSize <= 0) {
        return 0;
    }

    // Initially, the first day's price is the minimum.
    int min_price = prices[0];

    // If prices only decrease, we make no transaction.
    int max_profit = 0;

    // Start from the second day.
    for (int i = 1; i < pricesSize; i++) {

        // Imagine selling today after buying at the
        // lowest price encountered on an earlier day.
        int profit = prices[i] - min_price;

        // Record the best profit found so far.
        if (profit > max_profit) {
            max_profit = profit;
        }

        // Update the minimum price for future days.
        if (prices[i] < min_price) {
            min_price = prices[i];
        }
    }

    return max_profit;
}

int main(void) {

    int prices[] = {7, 1, 5, 3, 6, 4};
    int pricesSize = sizeof(prices) / sizeof(prices[0]);

    printf("Maximum Profit = %d\n",
           maxProfit(prices, pricesSize));

    return 0;
}

/*
   OUTPUT:
   Maximum Profit = 5

   DRY RUN:
   Prices:       7  1  5  3  6  4
   Minimum price:7  1  1  1  1  1
   Max profit:   0  0  4  4  5  5

   WHY IS THIS FASTER?
   Each element is visited only once.

   IMPORTANT:
   Calculate profit BEFORE updating min_price.
   This guarantees that the buying day comes
   before the selling day.

   COMPLEXITY:
   Time  = O(n)
   Space = O(1)
*/
