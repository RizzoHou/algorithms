# Longest Increasing Subsequence (LIS) - Theory

## Overview
The Longest Increasing Subsequence (LIS) problem involves finding the length of the longest subsequence of a given sequence such that all elements of the subsequence are sorted in increasing order. A subsequence is a sequence that can be derived from another sequence by deleting some or no elements without changing the order of the remaining elements.

## Problem Statement
Given a sequence of numbers `a₁, a₂, ..., aₙ`, find the length of the longest subsequence such that all elements of the subsequence are sorted in strictly increasing order.

### Formal Definition
For a sequence `A = [a₁, a₂, ..., aₙ]`, find the maximum `k` such that there exist indices `i₁ < i₂ < ... < iₖ` where:
1. `aᵢ₁ < aᵢ₂ < ... < aᵢₖ`
2. `k` is maximized

## Mathematical Foundation
### Key Concepts
- **Subsequence**: A sequence that can be derived from another sequence by deleting some elements without changing the order of remaining elements
- **Increasing order**: Each element is strictly greater than the previous element
- **Dynamic programming**: Breaking down the problem into overlapping subproblems
- **Patience sorting**: Card game analogy for the O(n log n) algorithm

### Properties
1. **Optimal substructure**: The LIS problem has optimal substructure property
2. **Overlapping subproblems**: The same subproblems are solved multiple times
3. **Monotonicity**: The sequence of minimum tail values is strictly increasing

## Algorithm Description
### Intuition
Think of the problem as a card game (patience sorting): we want to build piles of cards where each pile has cards in decreasing order from top to bottom. We can only place a card on a pile if it's smaller than the top card. The number of piles at the end equals the length of the LIS.

### Step-by-Step Process
#### O(n²) Dynamic Programming Approach
1. Create an array `dp` where `dp[i]` stores the length of LIS ending at index `i`
2. Initialize `dp[i] = 1` for all `i` (each element is a subsequence of length 1)
3. For each `i` from 1 to n-1:
   - For each `j` from 0 to i-1:
     - If `a[j] < a[i]` and `dp[j] + 1 > dp[i]`:
       - Update `dp[i] = dp[j] + 1`
4. The answer is `max(dp[i])` for all `i`

#### O(n log n) Binary Search Approach
1. Create an array `tails` to store the smallest possible tail value for all increasing subsequences of length `i+1`
2. Initialize `tails[0] = a[0]`, `len = 1`
3. For each `i` from 1 to n-1:
   - If `a[i] > tails[len-1]`:
     - `tails[len] = a[i]`, `len++`
   - Else:
     - Find the position to replace using binary search
     - `tails[pos] = a[i]`
4. `len` is the answer

### Pseudocode (O(n log n) version)
```
function LIS(sequence):
    n = length(sequence)
    if n == 0:
        return 0
    
    tails = array of size n
    tails[0] = sequence[0]
    length = 1
    
    for i from 1 to n-1:
        if sequence[i] > tails[length-1]:
            tails[length] = sequence[i]
            length = length + 1
        else:
            pos = binary_search(tails, 0, length-1, sequence[i])
            tails[pos] = sequence[i]
    
    return length
```

## Complexity Analysis
### Time Complexity
- **Naive approach**: O(2ⁿ) by enumerating all subsequences
- **Dynamic programming (O(n²))**: O(n²) time, O(n) space
- **Binary search approach (O(n log n))**: O(n log n) time, O(n) space

### Space Complexity
- **O(n²) approach**: O(n²) for memoization table
- **O(n) approach**: O(n) for `dp` array or `tails` array

### Complexity Proof
The O(n log n) algorithm works because:
1. The `tails` array maintains the smallest possible tail for each length
2. The array is always sorted, allowing binary search
3. Each element is processed once, with O(log n) for binary search

## Variations and Extensions
### Common Variations
1. **Longest Non-decreasing Subsequence**: Allow equal elements (`≤` instead of `<`)
2. **Longest Decreasing Subsequence**: Find longest decreasing subsequence
3. **Count number of LIS**: Count how many LIS exist
4. **Print LIS**: Reconstruct and print the actual subsequence

### Related Algorithms
- **Longest Common Subsequence (LCS)**: Finding longest common subsequence between two sequences
- **Edit Distance**: Minimum operations to transform one sequence to another
- **Maximum Sum Increasing Subsequence**: Find increasing subsequence with maximum sum

## Historical Context
The LIS problem is a classic computer science problem with applications in various fields. The O(n log n) solution using patience sorting was discovered by Robert Tarjan and others. The problem has connections to the Robinson–Schensted correspondence in combinatorics and the Erdős–Szekeres theorem in mathematics.

## References
1. Fredman, M. L. (1975). "On computing the length of longest increasing subsequences". Discrete Mathematics.
2. Schensted, C. (1961). "Longest increasing and decreasing subsequences". Canadian Journal of Mathematics.
3. CLRS Introduction to Algorithms - Dynamic Programming chapter
4. Competitive Programming resources: CP-Algorithms, GeeksforGeeks

---
*Last updated: December 2025*
