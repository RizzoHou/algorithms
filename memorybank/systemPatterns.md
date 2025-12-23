# System Patterns

## System Architecture
The project follows a hierarchical structure with clear separation of concerns:

```
algorithms/
├── algorithms/            # Comprehensive algorithm documentation
│   ├── dynamic_programming/
│   │   └── longest_increasing_subsequence/
│   │       ├── theory.md              # Mathematical foundation
│   │       ├── implementation_notes.md # Code design decisions
│   │       ├── applications.md        # Real-world and CP applications
│   │       └── personal_notes.md      # Learning journey and insights
│   └── [other categories]/
├── src/                   # Clean implementation code
│   ├── dynamic_programming/
│   │   └── longest_increasing_subsequence/
│   │       ├── implementation.cpp    # Implementation
│   │       └── test_cases/           # Test cases
│   │           ├── basic.in/.out     # Basic test cases
│   │           └── [other test cases]
│   └── [other categories]/
├── problems/              # Competitive programming problems
│   ├── by_platform/      # Organized by platform (LeetCode, Codeforces, etc.)
│   ├── by_topic/         # Organized by topic (DP, graph, greedy, etc.)
│   └── by_difficulty/    # Organized by difficulty (beginner, intermediate, advanced)
├── docs/                 # Project meta-documentation
│   ├── PROJECT_STRUCTURE.md  # Detailed structure explanation
│   └── [other docs]
├── templates/            # Reusable templates
│   └── markdown/        # Documentation templates
│       ├── algorithm_theory.md
│       ├── implementation_notes.md
│       ├── applications.md
│       └── personal_notes.md
├── memorybank/          # Project documentation and context
└── .clinerules/         # Cline operation rules
```

## Key Technical Decisions
1. **Language Choice**: Primarily C++ with Python planned due to:
   - C++ for performance and competitive programming
   - Python for readability and educational purposes
   - Template system supports multi-language implementations

2. **Directory Organization**: Hierarchical separation with clear concerns:
   - `algorithms/`: Documentation and personal notes
   - `src/`: Clean implementation code only
   - `problems/`: Competitive programming problems (3 organization methods)
   - `docs/`: Project meta-documentation
   - `templates/`: Reusable templates
   - Rationale: Clear separation, scalable, consistent structure

3. **Documentation Strategy**: Template-based hierarchical documentation:
   - Four documentation files per algorithm: theory, implementation notes, applications, personal notes
   - Templates ensure consistency and completeness
   - Personal notes capture learning journey

4. **Testing Approach**:
   - `test_cases/` directory within each implementation
   - Input/output files for validation
   - Organized by test type (basic, edge, performance)
   - Manual testing with potential for automation

## Design Patterns in Use
1. **Template Method Pattern**: Documentation follows consistent templates:
   - Four-template system for algorithm documentation
   - Consistent structure across all algorithms
   - Ensures comprehensive coverage

2. **Modular Design**: Each algorithm is self-contained with clear separation:
   - Documentation in `algorithms/` directory
   - Implementation in `src/` directory
   - Test cases in `test_cases/` subdirectory
   - Independent compilation and testing

3. **Documentation-Driven Development**: Comprehensive documentation system:
   - Theory first, then implementation
   - Applications and personal notes for context
   - Templates ensure consistency
   - Memory bank maintains project context

4. **Separation of Concerns**: Clear architectural separation:
   - Documentation vs. implementation
   - Algorithm theory vs. personal insights
   - Code vs. test cases
   - Problems vs. algorithms

## Component Relationships
- **Algorithm Documentation** (`algorithms/`): Theory, implementation notes, applications, personal notes
- **Implementation Code** (`src/`): Clean C++/Python implementations with test cases
- **Competitive Problems** (`problems/`): Organized by platform, topic, and difficulty
- **Project Documentation** (`docs/`, `memorybank/`): Meta-documentation and context
- **Templates** (`templates/`): Reusable templates for documentation and code
- **Development Rules** (`.clinerules/`): Workflow and operation guidelines

## Critical Implementation Paths
1. **Adding a New Algorithm**:
   ```
   1. Create directory in `algorithms/` for documentation
   2. Create directory in `src/` for implementation
   3. Write documentation using templates (theory, implementation notes, applications, personal notes)
   4. Write implementation in `implementation.cpp`
   5. Add test cases in `test_cases/` directory
   6. Test and validate
   7. Update memory bank with new patterns
   ```

2. **Compiling and Testing**:
   ```
   1. Navigate to implementation directory: `src/category/algorithm/`
   2. Compile: g++ -std=c++11 -O2 -Wall -Wextra -o algorithm implementation.cpp
   3. Run test: ./algorithm < test_cases/basic.in
   4. Compare output: diff output.out test_cases/basic.out
   ```

3. **Adding a Competitive Problem**:
   ```
   1. Choose organization method(s): platform, topic, difficulty
   2. Create problem directory with descriptive name
   3. Add solution files: README.md, solution.cpp, test_cases/
   4. Cross-reference relevant algorithms in documentation
   5. Update problem statistics in README.md
   ```

4. **Documentation Updates**:
   ```
   1. Read ALL memory bank files first (mandatory workflow)
   2. Update relevant files based on new context
   3. Ensure consistency across documentation
   4. Document decisions and rationale
   ```

## File Naming Conventions
- **Documentation files**: `theory.md`, `implementation_notes.md`, `applications.md`, `personal_notes.md`
- **Implementation files**: `implementation.cpp` (C++), `implementation.py` (Python)
- **Test cases**: Organized in `test_cases/` directory with descriptive names
- **Problem solutions**: `solution.cpp`, `solution.py`, `README.md`
- **Template files**: Descriptive names in `templates/` directory

## Code Style Guidelines
- **Indentation**: 4 spaces (no tabs)
- **Naming**: snake_case for variables and functions
- **Comments**: Explain "why" not just "what"
- **Organization**: Helper functions before main(), includes in standard order
- **Error handling**: Check edge cases, validate inputs
- **Performance**: Use fast I/O for competitive programming: `ios::sync_with_stdio(false)`, `cin.tie(nullptr)`
- **Memory**: Use `reserve()` for vectors when size known, prefer RAII
