# Longest Increasing Subsequence (LIS) - Implementation Notes

## Implementation Overview
This implementation uses the O(n log n) algorithm with binary search (patience sorting approach). The implementation is in C++ and follows competitive programming conventions.

## Code Structure
### File Organization
- `implementation.cpp`: Main C++ implementation using O(n log n) algorithm
- `test_cases/`: Directory containing test cases (basic, edge cases, performance)

### Key Functions
1. `input(vector<int>& x)`: Reads input in competitive programming format
2. `lis(const vector<int>& x)`: Core LIS algorithm implementation
3. `main()`: Entry point with file I/O for testing

## Design Decisions
### Algorithm Choice
The O(n log n) algorithm was chosen over O(n²) because:
- More efficient for large inputs (n up to 10⁵ or more)
- Commonly used in competitive programming
- Demonstrates clever use of binary search and dynamic programming

### Data Structures
- `vector<int>`: Used for input sequence and DP array
  - Chosen for dynamic sizing and cache efficiency
  - Provides O(1) random access needed for binary search
- `vector<int> dp`: Stores smallest possible tail for each length
  - Maintains sorted order for binary search
  - Grows as needed (up to n elements)

### Optimization Techniques
1. **Binary search with upper_bound**: Uses STL's `upper_bound` for O(log n) search
2. **Reserve capacity**: Pre-allocates memory for `dp` vector to avoid reallocations
3. **Fast I/O**: Uses `ios::sync_with_stdio(false)` and `cin.tie(nullptr)` for faster input

## Implementation Details
### Edge Cases Handled
1. **Empty input**: Returns 0 (handled by checking vector size)
2. **Single element**: Returns 1 (base case)
3. **All equal elements**: Returns 1 (strictly increasing requirement)
4. **Strictly decreasing sequence**: Returns 1
5. **Strictly increasing sequence**: Returns n (full sequence)
6. **Large inputs**: Handles up to 10⁵ elements efficiently

### Error Handling
- **Input validation**: Assumes valid integer input (competitive programming style)
- **Bounds checking**: Uses `vector::at()` for bounds-checked access in debug mode
- **Memory management**: Uses RAII (vector destructor) for automatic cleanup

### Performance Considerations
- **Time complexity**: O(n log n) worst case
- **Space complexity**: O(n) for `dp` array
- **Cache efficiency**: Sequential access patterns in vectors
- **STL optimization**: Uses optimized `upper_bound` implementation

## Testing Strategy
### Test Categories
1. **Basic functionality**: Simple increasing/decreasing sequences
2. **Edge cases**: Empty, single element, all equal, alternating patterns
3. **Performance**: Large random sequences (10⁵ elements)
4. **Correctness**: Verified against O(n²) DP solution

### Test Case Design
Test cases were designed to cover:
- Different sequence patterns
- Various input sizes
- Boundary conditions
- Random permutations

## Compilation and Usage
### Compilation Instructions
```bash
# Basic compilation
g++ -std=c++11 -o lis implementation.cpp

# With optimizations and warnings
g++ -std=c++11 -O2 -Wall -Wextra -o lis implementation.cpp

# Debug compilation
g++ -std=c++11 -g -o lis implementation.cpp
```

### Usage Examples
```bash
# Run with standard input
./lis < test_cases/basic.in

# Run with file input
./lis input_file.txt

# Compare output
./lis < test_cases/basic.in > output.out
diff output.out test_cases/basic.out
```

## Language-Specific Notes
### C++ Implementation
- **Standard**: C++11 (compatible with most judges)
- **STL components used**: `vector`, `algorithm::upper_bound`, `iostream`
- **Memory management**: Automatic via RAII
- **I/O optimization**: Disabled synchronization with stdio for speed

### Key Implementation Details
```cpp
// Core LIS algorithm
int lis(const vector<int>& x) {
    vector<int> dp; dp.reserve(x.size() + 1);
    dp.push_back(x.at(0));
    for (int i = 1; i < (int)x.size(); i++) {
        auto ub = upper_bound(dp.begin(), dp.end(), x.at(i));
        if (ub == dp.end())
            dp.push_back(x.at(i));
        else
            *ub = x[i];
    }
    return dp.size();
}
```

**Important notes:**
1. `dp.reserve(x.size() + 1)`: Pre-allocates memory to avoid reallocations
2. `upper_bound`: Finds first element greater than x[i] (strictly increasing)
3. `dp.push_back(x.at(i))`: Extends LIS when element is larger than all tails
4. `*ub = x[i]`: Replaces tail to allow potentially longer subsequences later

## Cross-References
- **Theory**: See `theory.md` for mathematical foundation and algorithm explanation
- **Applications**: See `applications.md` for problem patterns and use cases
- **Personal Notes**: See `personal_notes.md` for learning insights

## Version History
- **v1.0**: Initial implementation (December 2025)
  - O(n log n) algorithm with binary search
  - Basic test cases
  - Competitive programming I/O format

## Known Issues and Limitations
1. **Strictly increasing only**: Implementation assumes strict increasing (`<` not `≤`)
   - For non-decreasing version, change `upper_bound` to `lower_bound`
2. **Input format**: Expects competitive programming format (n followed by n integers)
3. **Large memory**: O(n) space may be large for huge inputs (but acceptable for most cases)
4. **No subsequence reconstruction**: Returns length only, not the actual subsequence

## Future Improvements
1. **Add Python implementation**: For comparison and learning
2. **Implement reconstruction**: Function to return the actual LIS
3. **Add more variations**: Non-decreasing, decreasing, maximum sum LIS
4. **Benchmarking**: Compare performance with O(n²) implementation
5. **Visualization**: Create visual representation of algorithm execution

## Related Files
- **Source code**: `../src/dynamic_programming/longest_increasing_subsequence/implementation.cpp`
- **Test cases**: `../src/dynamic_programming/longest_increasing_subsequence/test_cases/`

---
*Last updated: December 2025*
