# Project Structure Documentation

## Overview

This project is organized to maintain clear separation between different types of content: algorithm documentation, source code implementations, competitive programming problems, and project meta-documentation. The structure is designed to be scalable, intuitive, and maintainable.

## Directory Structure

```
algorithms-project/
├── README.md                    # Project navigator (table of contents, quick links)
├── docs/                        # Project meta-documentation
│   ├── PROJECT_STRUCTURE.md     # This file - detailed structure explanation
│   ├── GETTING_STARTED.md       # Quick start guide for new users
│   ├── DEVELOPMENT_GUIDE.md     # How to add algorithms/problems
│   └── CONTRIBUTING.md          # Contribution guidelines
├── algorithms/                  # Algorithm documentation and personal notes
│   ├── dynamic_programming/
│   │   ├── longest_increasing_subsequence/
│   │   │   ├── theory.md
│   │   │   ├── implementation_notes.md
│   │   │   ├── applications.md
│   │   │   └── personal_notes.md
│   │   └── [other algorithms]/
│   ├── graph_theory/
│   ├── sorting/
│   ├── searching/
│   ├── data_structures/
│   ├── string_algorithms/
│   └── mathematical/
├── src/                         # Source code implementations
│   ├── dynamic_programming/
│   │   ├── longest_increasing_subsequence/
│   │   │   ├── implementation.cpp
│   │   │   ├── implementation.py (optional)
│   │   │   └── test_cases/
│   │   │       ├── basic.in
│   │   │       ├── basic.out
│   │   │       ├── edge_cases.in
│   │   │       ├── edge_cases.out
│   │   │       ├── performance.in
│   │   │       └── performance.out
│   │   └── [other algorithms]/
│   └── [other categories]/
├── problems/                    # Competitive programming problems
│   ├── by_platform/
│   │   ├── leetcode/
│   │   ├── codeforces/
│   │   ├── atcoder/
│   │   └── luogu/
│   ├── by_topic/
│   │   ├── dynamic_programming/
│   │   ├── graph/
│   │   ├── greedy/
│   │   ├── math/
│   │   └── [other topics]/
│   └── by_difficulty/
│       ├── beginner/
│       ├── intermediate/
│       └── advanced/
├── templates/                   # Reusable code templates
│   ├── cpp/
│   │   ├── competitive_programming.cpp
│   │   ├── algorithm_template.cpp
│   │   └── data_structure.cpp
│   ├── python/
│   └── markdown/
│       ├── algorithm_theory.md
│       ├── implementation_notes.md
│       ├── problem_solution.md
│       └── personal_notes.md
└── scripts/                     # Build, test, and utility scripts
    ├── compile_all.sh
    ├── run_tests.sh
    └── generate_docs.sh
```

## Detailed Explanation

### 1. Root Level Files

#### README.md
- **Purpose**: Serves as the project navigator and entry point
- **Content**: Table of contents, quick links, project overview, recent additions
- **Not**: Detailed documentation or algorithm explanations
- **Usage**: First file users should read to understand how to navigate the project

### 2. docs/ - Project Meta-Documentation

This directory contains documentation about the project itself, not about algorithms.

- **PROJECT_STRUCTURE.md** (this file): Detailed explanation of the directory structure
- **GETTING_STARTED.md**: How to set up and use the repository
- **DEVELOPMENT_GUIDE.md**: Guidelines for adding new algorithms or problems
- **CONTRIBUTING.md**: How others can contribute to the project

### 3. algorithms/ - Algorithm Documentation & Notes

This is the core documentation directory with hierarchical organization.

#### Structure per Algorithm
```
algorithms/category/algorithm_name/
├── theory.md              # Mathematical foundation, proofs, formal description
├── implementation_notes.md # Code design decisions, complexity analysis, optimizations
├── applications.md        # Real-world use cases, problem patterns
└── personal_notes.md      # Personal insights, learning journey, "aha" moments
```

#### Naming Convention
- Directory names: `full_names_with_underscores` (e.g., `longest_increasing_subsequence`)
- File names: descriptive with underscores (e.g., `theory.md`, `implementation_notes.md`)

#### Categories
- **dynamic_programming**: Optimization problems with overlapping subproblems
- **graph_theory**: Algorithms on graphs and networks
- **sorting**: Comparison and non-comparison based sorting algorithms
- **searching**: Search algorithms and techniques
- **data_structures**: Fundamental data structures and their operations
- **string_algorithms**: String processing and pattern matching
- **mathematical**: Mathematical algorithms and number theory

### 4. src/ - Source Code Implementations

Clean, efficient implementations of algorithms with test cases.

#### Structure per Implementation
```
src/category/algorithm_name/
├── implementation.cpp     # Primary C++ implementation
├── implementation.py     # Optional Python implementation
└── test_cases/           # Test cases for validation
    ├── basic.in/.out     # Basic functionality tests
    ├── edge_cases.in/.out # Edge case tests
    └── performance.in/.out # Performance/load tests
```

#### Code Standards
- **Language**: Primarily C++ (C++11/C++14 standards), optionally Python
- **Style**: Consistent indentation (4 spaces), descriptive variable names
- **Comments**: Focus on code logic, not theory (theory is in algorithms/)
- **Testing**: Each implementation includes comprehensive test cases

### 5. problems/ - Competitive Programming Problems

Solutions to problems from various platforms, organized in three ways for flexibility.

#### Organization Methods

1. **by_platform/**: Organized by online judge/platform
   - `leetcode/`: Problems from LeetCode
   - `codeforces/`: Problems from Codeforces
   - `atcoder/`: Problems from AtCoder
   - `luogu/`: Problems from Luogu

2. **by_topic/**: Organized by algorithmic topic
   - `dynamic_programming/`: DP problems
   - `graph/`: Graph theory problems
   - `greedy/`: Greedy algorithm problems
   - `math/`: Mathematical problems

3. **by_difficulty/**: Organized by difficulty level
   - `beginner/`: Easy problems for beginners
   - `intermediate/`: Medium difficulty problems
   - `advanced/`: Hard problems

#### Problem Solution Structure
Each problem solution includes:
- Problem statement/summary
- Solution explanation
- Implementation code
- Complexity analysis
- Personal insights/learnings

### 6. templates/ - Reusable Code Templates

Pre-written templates for common patterns to speed up problem-solving.

#### Template Categories
- **cpp/**: C++ templates for competitive programming, algorithms, data structures
- **python/**: Python templates
- **markdown/**: Documentation templates for algorithms and problem solutions

### 7. scripts/ - Utility Scripts

Automation scripts for common tasks:
- **compile_all.sh**: Compile all C++ implementations
- **run_tests.sh**: Run test cases for all implementations
- **generate_docs.sh**: Generate documentation from markdown files

## Cross-Referencing System

The project includes cross-references between related content:

1. **Algorithm Documentation ↔ Implementation**: Each algorithm in `algorithms/` links to its implementation in `src/`
2. **Problem Solutions ↔ Algorithms**: Problem solutions in `problems/` reference relevant algorithms in `algorithms/`
3. **Templates ↔ Implementations**: Templates in `templates/` are used by implementations in `src/`

## Workflow Examples

### Adding a New Algorithm
1. Create directory: `algorithms/category/algorithm_name/`
2. Create documentation files using templates from `templates/markdown/`
3. Create implementation: `src/category/algorithm_name/implementation.cpp`
4. Add test cases in `test_cases/` directory
5. Update root README.md with new algorithm
6. Add cross-references between documentation and implementation

### Adding a Problem Solution
1. Choose organization method (platform, topic, or difficulty)
2. Create problem solution with explanation and code
3. Reference relevant algorithms from `algorithms/` directory
4. Update relevant category README files

### Using the Repository for Study
1. Browse `algorithms/` for theoretical understanding
2. Examine `src/` for implementation examples
3. Practice with `problems/` for hands-on experience
4. Use `templates/` for quick starts on new problems

## Design Principles

1. **Separation of Concerns**: Documentation, code, and problems are separate
2. **Hierarchical Organization**: Clear category → algorithm structure
3. **Consistency**: Uniform naming and structure across all directories
4. **Scalability**: Structure supports adding unlimited algorithms and problems
5. **Usability**: Multiple organization methods for different use cases

## Maintenance Guidelines

1. **Keep README.md current**: Update when adding significant content
2. **Maintain cross-references**: Ensure links between related content work
3. **Follow naming conventions**: Use consistent naming across the project
4. **Update documentation**: Keep algorithm documentation in sync with implementations
5. **Regular testing**: Run test cases when modifying implementations

This structure is designed to grow with your algorithm study journey while maintaining organization and clarity.
