# System Patterns

## System Architecture
The project follows a simple, hierarchical directory structure:

```
algorithms/
├── src/                    # Source code implementations
│   ├── dynamic_programming/
│   │   └── longest_incremental_sequence/
│   │       ├── lis.cpp    # Implementation
│   │       ├── lis.in     # Test input
│   │       └── lis.out    # Expected output
│   └── [other categories]/
├── problems/               # Problem statements and solutions
├── memorybank/            # Project documentation and context
└── .clinerules/           # Cline operation rules
```

## Key Technical Decisions
1. **Language Choice**: Primarily C++ for algorithm implementations due to:
   - Performance requirements for competitive programming
   - Standard Template Library (STL) support
   - Widely used in algorithmic competitions

2. **Directory Organization**:
   - Algorithms grouped by category (dynamic programming, graph theory, etc.)
   - Each algorithm in its own directory with implementation and test files
   - Clear separation between source code and documentation

3. **Build System**: Simple compilation using standard C++ compilers (g++, clang++)
   - No complex build system to keep it lightweight
   - Easy to compile and test individual algorithms

4. **Testing Approach**:
   - Input/output files for validation
   - Manual testing during development
   - Potential for automated testing in future

## Design Patterns in Use
1. **Template Method Pattern**: Algorithm implementations follow consistent patterns:
   - Input reading functions
   - Core algorithm functions
   - Output formatting

2. **Modular Design**: Each algorithm is self-contained:
   - Independent compilation
   - Clear interfaces
   - No external dependencies beyond standard library

3. **Documentation-Driven Development**: Code and documentation are developed together:
   - Comments explain algorithmic thinking
   - Documentation files provide theoretical context
   - Examples demonstrate usage

## Component Relationships
- **Algorithm Implementations**: Core logic in C++ files
- **Test Data**: Input/output files for validation
- **Documentation**: Memory bank files explaining concepts
- **Project Rules**: .clinerules for development workflow

## Critical Implementation Paths
1. **Adding a New Algorithm**:
   ```
   1. Create directory under appropriate category
   2. Write implementation in .cpp file
   3. Add test cases (.in/.out files)
   4. Update documentation
   5. Test and validate
   ```

2. **Compiling and Testing**:
   ```
   1. Navigate to algorithm directory
   2. Compile: g++ -std=c++11 -o algorithm algorithm.cpp
   3. Run: ./algorithm < input.in
   4. Compare output with expected output
   ```

3. **Documentation Updates**:
   ```
   1. Update relevant memory bank files
   2. Ensure consistency across documentation
   3. Document new patterns or decisions
   ```

## File Naming Conventions
- Implementation files: `algorithm_name.cpp`
- Test input: `algorithm_name.in`
- Expected output: `algorithm_name.out`
- Problem statements: descriptive names in `problems/` directory

## Code Style Guidelines
- Consistent indentation (spaces, not tabs)
- Descriptive variable and function names
- Comments for complex logic
- Header includes in standard order
- Error handling for edge cases
