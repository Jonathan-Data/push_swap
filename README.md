# Push_swap

An efficient sorting algorithm project that sorts a stack of integers using a limited set of operations with the minimum number of moves.

## Description

Push_swap is a sorting algorithm project that challenges you to sort a stack of integers using only a specific set of operations. The goal is to sort the stack using the minimum number of operations possible, implementing an efficient algorithm to handle different stack sizes.

## Algorithm Overview

The project uses a combination of sorting strategies:
- **Small stacks (≤3 elements)**: Direct sorting with hardcoded optimal moves
- **Medium stacks (4-5 elements)**: Optimized insertion sort approach
- **Large stacks (>5 elements)**: Advanced algorithms like Radix sort or Turk algorithm

## Operations Available

The program can perform these operations on two stacks (A and B):

### Swap Operations
- `sa` - Swap the first two elements at the top of stack A
- `sb` - Swap the first two elements at the top of stack B  
- `ss` - `sa` and `sb` at the same time

### Push Operations
- `pa` - Take the first element at the top of B and put it at the top of A
- `pb` - Take the first element at the top of A and put it at the top of B

### Rotate Operations
- `ra` - Shift up all elements of stack A by 1 (first element becomes the last one)
- `rb` - Shift up all elements of stack B by 1 (first element becomes the last one)
- `rr` - `ra` and `rb` at the same time

### Reverse Rotate Operations
- `rra` - Shift down all elements of stack A by 1 (last element becomes the first one)
- `rrb` - Shift down all elements of stack B by 1 (last element becomes the first one)
- `rrr` - `rra` and `rrb` at the same time

## Project Structure

```
push_swap/
├── src/           # Source code files
├── includes/      # Header files
├── libft/         # Custom C library
├── Makefile       # Build configuration
├── checker        # Bonus: Stack operation validator
└── README.md      # This file
```

## Installation

### Prerequisites
- GCC compiler
- Make
- Unix-like operating system (Linux, macOS)

### Building the Project

1. Clone the repository:
```bash
git clone git@github.com:Jonathan-Data/push_swap.git
cd push_swap
```

2. Compile the project:
```bash
make
```

3. For the bonus checker:
```bash
make bonus
```

## Usage

### Basic Usage
```bash
# Sort a list of integers
./push_swap 4 67 3 87 23

# Example output (sequence of operations):
# pb
# ra
# pb
# ra
# sa
# pa
# pa
```

### Using with Checker (Bonus)
```bash
# Generate operations and validate them
./push_swap 4 67 3 87 23 | ./checker 4 67 3 87 23

# Output: "OK" if sorted correctly, "KO" if not
```

### Testing Performance

```bash
# Test with 100 random numbers
./push_swap $(seq 1 100 | sort -R | tr '\n' ' ')

# Count operations
./push_swap $(seq 1 100 | sort -R | tr '\n' ' ') | wc -l

# Test multiple times and get average
for i in {1..10}; do ./push_swap $(seq 1 100 | sort -R | tr '\n' ' ') | wc -l; done
```

## Performance Benchmarks

The algorithm aims to meet these performance standards:

- **3 numbers**: ≤ 3 operations
- **5 numbers**: ≤ 12 operations  
- **100 numbers**: ≤ 700 operations (5 points), ≤ 900 operations (4 points)
- **500 numbers**: ≤ 5500 operations (5 points), ≤ 7000 operations (4 points)

## Algorithm Implementation

### For Large Stacks (>5 elements)
The implementation uses an optimized sorting strategy:

1. **Radix Sort approach**: Sorts based on binary representation
2. **Turk Algorithm**: Optimized insertion with cost calculation
3. **Chunk-based sorting**: Divides the stack into manageable chunks

### Key Optimizations
- **Cost calculation**: Determines the cheapest move for each element
- **Move optimization**: Combines operations (rr, rrr, ss) when possible
- **Smart partitioning**: Efficiently divides elements for processing

## Error Handling

The program handles various error cases:
- Non-integer arguments
- Duplicate numbers
- Integer overflow
- Invalid argument format
- Empty argument list

```bash
# Examples of invalid input:
./push_swap 1 2 3 2        # Duplicate numbers
./push_swap 1 abc 3        # Non-integer
./push_swap "1 2" 3 4      # Quoted arguments (depending on implementation)
```

## Checker Program (Bonus)

The checker program validates whether a sequence of operations correctly sorts the stack:

```bash
# Manual operation input
echo "sa\nra\npa" | ./checker 3 2 1

# Using with push_swap output
./push_swap 3 2 1 | ./checker 3 2 1
```

## Development and Testing

### Build Commands
```bash
make          # Compile push_swap
make bonus    # Compile checker
make clean    # Remove object files
make fclean   # Remove all generated files
make re       # Recompile everything
```

### Testing Tools

```bash
# Generate random test cases
ARG=$(seq 1 100 | sort -R | tr '\n' ' '); ./push_swap $ARG | ./checker $ARG

# Stress testing script
#!/bin/bash
for i in {1..1000}; do
    ARG=$(seq 1 100 | sort -R | tr '\n' ' ')
    RESULT=$(./push_swap $ARG | ./checker $ARG)
    if [ "$RESULT" != "OK" ]; then
        echo "Error with: $ARG"
        exit 1
    fi
done
echo "All tests passed!"
```

## Visual Representation

```
Initial state:    After operations:
Stack A: 3        Stack A: 1
         2                 2
         1                 3

Stack B: (empty)  Stack B: (empty)

Operations used: sa, ra
```

## Contributing

1. Fork the repository
2. Create a feature branch (`git checkout -b feature/optimization`)
3. Commit your changes (`git commit -am 'Add new optimization'`)
4. Push to the branch (`git push origin feature/optimization`)
5. Create a Pull Request

## License

This project is part of the 42 School curriculum. See the school's guidelines for usage and distribution.

## Authors

- **Jonathan-Data** - *Initial work* - [Jonathan-Data](https://github.com/Jonathan-Data)

## Acknowledgments

- 42 School for the project specifications
- Algorithm optimization resources and research papers
- Community discussions on sorting algorithm efficiency

---

*This project is part of the 42 School curriculum focusing on algorithm design and optimization.*