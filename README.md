# CE101 – LeetCode 121: Best Time to Buy and Sell Stock

**Student:** Eylül Başak (240170098)
**Course:** CE101 – Algorithms and Computer Programming I, Altınbaş University, Fall 2026
**Problem:** [LeetCode 121 – Best Time to Buy and Sell Stock](https://leetcode.com/problems/best-time-to-buy-and-sell-stock/)

## Problem
An array holds the stock price for each day. You buy once and sell once on a later day.
The program returns the largest profit, or 0 if no profitable trade exists.

## How to compile and run (GCC, C99)
```
gcc -std=c99 -Wall -Wextra original.c -o original
./original

gcc -std=c99 -Wall -Wextra optimized_time.c -o optimized_time
./optimized_time

gcc -std=c99 -Wall -Wextra optimized_space.c -o optimized_space
./optimized_space
```
Tested in GitHub Codespaces (Linux terminal, GCC). All files compile with no warnings.

## Tests
| Test | Input | Expected | original | optimized |
|------|-------|----------|----------|-----------|
| 1 (starter) | {7, 1, 5, 3, 6, 4} | 5 | 5 | 5 |
| 2 (starter) | {7, 6, 4, 3, 1} | 0 | 0 | 0 |
| 3 (new, edge case) | {5} | 0 | 0 | 0 |
| 4 (new) | {3, 8, 2, 9, 1} | 7 | 7 | 7 |

## Complexity
| Version | Time | Auxiliary space |
|---------|------|-----------------|
| original.c | O(n²) | O(n) (`bestForBuy` array) |
| optimized_time.c / optimized_space.c | O(n) | O(1) |

## Files
- `original.c` – the starter program from the handout, unchanged
- `optimized_time.c` – one-pass O(n) solution; `main()` runs all four tests with both the original and the optimized function
- `optimized_space.c` – identical to `optimized_time.c`, because the O(n) solution already uses O(1) extra memory (explained in the report, Question 5)
- `report.pdf` – written answers to Questions 1–5 and the AI-use disclosure
- `screenshots/test_original.png` – compiling and running `original.c`
- `screenshots/extra_tests.png` – compiling and running `optimized_time.c` with the two new tests

## AI use
Claude (Anthropic) was used as a learning assistant. Details are in the AI-use disclosure section of `report.pdf`.
