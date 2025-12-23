# Tech Context

## Technologies Used
### Primary Languages
- **C++**: Primary language for algorithm implementations
  - Standards: C++11/C++14/C++17 (as needed for competitive programming)
  - Compilers: g++, clang++
  - Key libraries: Standard Template Library (STL)
  - Fast I/O: `ios::sync_with_stdio(false)`, `cin.tie(nullptr)`

- **Python**: Planned for educational implementations
  - Version: Python 3.8+
  - Key libraries: Standard library only for algorithm purity

### Development Environment
- **Operating System**: macOS (primary development environment)
- **IDE**: Visual Studio Code with extensions:
  - C/C++ by Microsoft
  - Python by Microsoft
  - Code Runner
  - Markdown All in One
- **Build Tools**: Direct g++ compilation, potential for Makefiles/CMake
- **Version Control**: Git with GitHub integration
- **Documentation**: Markdown with template-based system

### Testing Tools
- **Manual Testing**: Input/output file comparison in `test_cases/` directories
- **Scripting**: Bash scripts for batch testing (planned)
- **Potential Future**: Unit testing frameworks (Google Test, Catch2 for C++, pytest for Python)

## Development Setup
### Prerequisites
1. **C++ Compiler**: g++ or clang++ installed (macOS: Xcode Command Line Tools)
2. **Python Interpreter**: Python 3.8+ (for future Python implementations)
3. **Git**: For version control
4. **Text Editor/IDE**: VS Code with recommended extensions
5. **Terminal**: Command-line access for compilation and testing

### Environment Configuration
- No complex environment setup required
- Standard C++ compilation flags for competitive programming:
  ```bash
  g++ -std=c++11 -O2 -Wall -Wextra -o program implementation.cpp
  ```
- Python environment: Standard library only, no virtual environment needed
- No external dependencies beyond standard libraries

### Project Structure Setup
```
# Create comprehensive project structure
mkdir -p algorithms/{algorithms,src,problems,docs,templates,memorybank}

# Create algorithm documentation structure
mkdir -p algorithms/{dynamic_programming,graph_theory,sorting,searching,data_structures,string_algorithms,mathematical}

# Create source code structure
mkdir -p src/{dynamic_programming,graph_theory,sorting,searching,data_structures,string_algorithms,mathematical}

# Create problems organization structure
mkdir -p problems/{by_platform,by_topic,by_difficulty}
mkdir -p problems/by_platform/{leetcode,codeforces,atcoder,luogu}
mkdir -p problems/by_topic/{dynamic_programming,graph,greedy,math,strings,data_structures}
mkdir -p problems/by_difficulty/{beginner,intermediate,advanced}

# Create template structure
mkdir -p templates/markdown
```

## Technical Constraints
1. **Portability**: Code should compile on standard C++ compilers (g++, clang++)
2. **Performance**: Algorithms optimized for competitive programming constraints
3. **Readability**: Well-commented with consistent style using templates
4. **Simplicity**: Focus on clear algorithm implementation, avoid over-engineering
5. **Documentation**: Comprehensive documentation using template system
6. **Testing**: All implementations must include test cases in `test_cases/` directories

## Dependencies
### Core Dependencies
- **C++ Standard Library**: Only allowed dependency for C++ implementations
- **Python Standard Library**: Only allowed dependency for Python implementations
- **No third-party libraries**: Maintain portability and algorithm purity

### Development Dependencies
- **Compiler**: g++ or clang++ for C++
- **Interpreter**: Python 3.8+ for Python
- **Git**: Version control with GitHub integration
- **VS Code Extensions** (recommended):
  - C/C++ by Microsoft
  - Python by Microsoft
  - Code Runner
  - Markdown All in One
  - GitLens

## Tool Usage Patterns
### Compilation (C++)
```bash
# Basic compilation from implementation directory
g++ -std=c++11 -o algorithm implementation.cpp

# With optimizations and warnings (recommended)
g++ -std=c++11 -O2 -Wall -Wextra -o algorithm implementation.cpp

# Debug compilation
g++ -std=c++11 -g -o algorithm implementation.cpp
```

### Testing
```bash
# Run with test case from test_cases directory
./algorithm < test_cases/basic.in

# Compare output
./algorithm < test_cases/basic.in > output.out
diff output.out test_cases/basic.out

# Run multiple test cases (example script)
for test in test_cases/*.in; do
    ./algorithm < $test > output.out
    diff output.out ${test%.in}.out && echo "Test ${test} passed" || echo "Test ${test} failed"
done
```

### Python Execution
```bash
# Run Python implementation
python implementation.py < test_cases/basic.in

# Or with input redirection
python implementation.py input_file.txt
```

### Git Workflow
```bash
# Add new algorithm with documentation
git add algorithms/category/algorithm_name/
git add src/category/algorithm_name/
git commit -m "Add algorithm_name with comprehensive documentation"

# Update memory bank
git add memorybank/
git commit -m "Update memory bank with new patterns"

# Add problem solution
git add problems/by_platform/leetcode/problem_name/
git commit -m "Add solution for LeetCode problem_name"
```

### Documentation Workflow
```bash
# Create new algorithm documentation from templates
cp templates/markdown/algorithm_theory.md algorithms/category/algorithm_name/theory.md
cp templates/markdown/implementation_notes.md algorithms/category/algorithm_name/implementation_notes.md
cp templates/markdown/applications.md algorithms/category/algorithm_name/applications.md
cp templates/markdown/personal_notes.md algorithms/category/algorithm_name/personal_notes.md

# Edit documentation files
# Then create implementation directory
mkdir -p src/category/algorithm_name/test_cases
```

## Code Standards
### Naming Conventions
- **Functions**: snake_case (consistent across project)
- **Variables**: descriptive snake_case names
- **Constants**: UPPER_CASE with underscores
- **Files**: lowercase with underscores (implementation.cpp, theory.md, etc.)
- **Directories**: lowercase with underscores (longest_increasing_subsequence/)

### Code Organization (C++)
1. **Headers**: Standard library headers first, then custom if any
2. **Constants**: Define at top of file or in appropriate scope
3. **Functions**: Helper functions before main(), logical grouping
4. **Comments**: Explain "why" not just "what", algorithmic thinking
5. **Fast I/O**: Include `ios::sync_with_stdio(false); cin.tie(nullptr);` for competitive programming

### Code Organization (Python)
1. **Imports**: Standard library imports first
2. **Functions**: Define before main execution
3. **Type hints**: Use for clarity (Python 3.8+)
4. **Docstrings**: Include for public functions

### Error Handling
- Input validation for edge cases
- Assertions for invariants in debug mode
- Clear error messages for development debugging
- Graceful handling of invalid inputs where appropriate

## Build and Deployment
### Current Approach
- Manual compilation per algorithm from `src/` directories
- Template-based documentation system
- File-based testing with `test_cases/` directories
- Memory bank for project context maintenance

### Future Considerations
- **Makefiles**: Per category or per algorithm for easier compilation
- **Build Scripts**: Bash/Python scripts for batch compilation and testing
- **CI/CD**: GitHub Actions for automated testing on push
- **Documentation Generation**: Script to generate HTML from markdown
- **Package Management**: Potential for distributing as educational resource
