# Competitive Programming Problems

This directory contains solutions to competitive programming problems organized in three different ways for flexibility.

## Organization Methods

### 1. By Platform (`by_platform/`)
Organized by online judge/platform:
- **`leetcode/`**: Problems from LeetCode
- **`codeforces/`**: Problems from Codeforces  
- **`atcoder/`**: Problems from AtCoder
- **`luogu/`**: Problems from Luogu (Chinese platform)

### 2. By Topic (`by_topic/`)
Organized by algorithmic topic:
- **`dynamic_programming/`**: DP problems
- **`graph/`**: Graph theory problems
- **`greedy/`**: Greedy algorithm problems
- **`math/`**: Mathematical problems
- **`strings/`**: String algorithm problems
- **`data_structures/`**: Data structure problems

### 3. By Difficulty (`by_difficulty/`)
Organized by difficulty level:
- **`beginner/`**: Easy problems suitable for beginners
- **`intermediate/`**: Medium difficulty problems
- **`advanced/`**: Hard problems for advanced solvers

## Problem Solution Structure

Each problem solution should include:

```
problem_name/
├── README.md              # Problem statement, solution explanation
├── solution.cpp          # C++ solution
├── solution.py           # Python solution (optional)
├── test_cases/           # Test cases
│   ├── sample.in/.out    # Sample test cases
│   └── edge_cases.in/.out # Edge case tests
└── analysis.md           # Detailed analysis (optional)
```

### README.md Template
```markdown
# [Problem Name]

## Problem Statement
[Copy or summarize problem statement]

## Solution Approach
[Explain solution approach]

## Algorithm
[Describe algorithm used]

## Complexity Analysis
- Time complexity: O( )
- Space complexity: O( )

## Key Insights
[Key insights for solving this problem]

## Implementation Details
[Implementation notes]

## Related Problems
- [Related problem 1]
- [Related problem 2]

## References
- [Link to problem on platform]
- [Additional resources]
```

## Adding a New Problem

1. Choose organization method(s) (platform, topic, difficulty)
2. Create directory with descriptive name
3. Add solution files following the structure above
4. Include comprehensive test cases
5. Update relevant README files

## Cross-Referencing

Problems can be linked to algorithm documentation:
- Reference relevant algorithms from `../algorithms/` directory
- Link to implementations in `../src/` directory
- Use relative paths for cross-references

## Current Status

- **Total problems**: 0
- **By platform**: 0 (LeetCode: 0, Codeforces: 0, AtCoder: 0, Luogu: 0)
- **By topic**: 0 (DP: 0, Graph: 0, Greedy: 0, Math: 0, Strings: 0, DS: 0)
- **By difficulty**: 0 (Beginner: 0, Intermediate: 0, Advanced: 0)

## Usage

To find problems:
- Browse by platform if you know where the problem is from
- Browse by topic if you want to practice specific algorithms
- Browse by difficulty if you want problems at your level

Problems may appear in multiple categories (e.g., a LeetCode DP problem would be in both `by_platform/leetcode/` and `by_topic/dynamic_programming/`).
