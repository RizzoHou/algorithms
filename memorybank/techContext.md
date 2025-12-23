# Tech Context

## Technologies Used
### Primary Language
- **C++**: Primary language for algorithm implementations
  - Standards: C++11/C++14/C++17 (as needed)
  - Compilers: g++, clang++
  - Key libraries: Standard Template Library (STL)

### Development Environment
- **Operating System**: macOS (primary development environment)
- **IDE**: Visual Studio Code with C++ extensions
- **Build Tools**: GNU Make (potential future use), direct g++ compilation
- **Version Control**: Git
- **Documentation**: Markdown for all documentation files

### Testing Tools
- **Manual Testing**: Input/output file comparison
- **Potential Future**: Unit testing frameworks (Google Test, Catch2)

## Development Setup
### Prerequisites
1. **C++ Compiler**: g++ or clang++ installed
2. **Git**: For version control
3. **Text Editor/IDE**: VS Code or any preferred editor
4. **Terminal**: Command-line access for compilation and testing

### Environment Configuration
- No complex environment setup required
- Standard C++ compilation flags:
  ```bash
  g++ -std=c++11 -O2 -Wall -Wextra -o program program.cpp
  ```
- No external dependencies beyond standard C++ library

### Project Structure Setup
```
# Clone or create project structure
mkdir -p algorithms/{src,problems,memorybank}
cd algorithms

# Create category directories as needed
mkdir -p src/dynamic_programming
mkdir -p src/graph_theory
mkdir -p src/sorting
# etc.
```

## Technical Constraints
1. **Portability**: Code should compile on standard C++ compilers
2. **Performance**: Algorithms should be optimized for time and space complexity
3. **Readability**: Code should be well-commented and follow consistent style
4. **Simplicity**: Avoid over-engineering; focus on clear algorithm implementation

## Dependencies
### Core Dependencies
- **C++ Standard Library**: Only allowed dependency
- **No third-party libraries**: To maintain portability and simplicity

### Development Dependencies
- **Compiler**: g++ or clang++
- **Git**: Version control
- **VS Code Extensions** (optional):
  - C/C++ by Microsoft
  - Code Runner
  - Markdown All in One

## Tool Usage Patterns
### Compilation
```bash
# Basic compilation
g++ -std=c++11 -o algorithm algorithm.cpp

# With optimizations and warnings
g++ -std=c++11 -O2 -Wall -Wextra -o algorithm algorithm.cpp

# Debug compilation
g++ -std=c++11 -g -o algorithm algorithm.cpp
```

### Testing
```bash
# Run with input file
./algorithm < input.in

# Compare output
./algorithm < input.in > output.out
diff output.out expected.out
```

### Git Workflow
```bash
# Add new algorithm
git add src/category/algorithm_name/
git commit -m "Add algorithm_name implementation"

# Update documentation
git add memorybank/
git commit -m "Update documentation for algorithm_name"
```

## Code Standards
### Naming Conventions
- **Functions**: camelCase or snake_case (consistent within file)
- **Variables**: descriptive names, snake_case preferred
- **Constants**: UPPER_CASE with underscores
- **Files**: lowercase with underscores

### Code Organization
1. **Headers**: Standard library headers first
2. **Constants**: Define at top of file or in appropriate scope
3. **Functions**: Helper functions before main, or in logical order
4. **Comments**: Explain complex logic, not obvious code

### Error Handling
- Input validation where appropriate
- Edge case consideration
- Clear error messages (for development, not production)

## Build and Deployment
### Current Approach
- Manual compilation per algorithm
- No automated build system
- Simple file-based testing

### Future Considerations
- Makefile for each category
- Script for batch testing
- CI/CD for automated testing (GitHub Actions)
