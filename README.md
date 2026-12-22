# C Matrix Calculator

A bounded C17 matrix library supporting addition, transpose, and multiplication.

## Objective
Practice fixed-size arrays, function interfaces, and dimension validation.

## Technologies Used
C17 standard library.

## Requirements
GCC or Clang; maximum dimension is 8x8.

## Working Principle
Each matrix stores row/column counts and values. Operations reject incompatible shapes and never write outside fixed storage.

## Implementation
`src/matrix.c` contains the operations; tests check expected values and dimension errors.

## Execution Instructions
`gcc -std=c17 -Wall -Wextra -Werror -DTESTING src/matrix.c tests/test_matrix.c -o test && ./test`.

## Circuit Diagram
Not applicable: numerical tool.

## Results and Output
Unit tests use fixed mathematical examples, not measured output.

## Applications
Matrix arithmetic practice for engineering calculations.

## Future Improvements
Add determinant calculation and dynamic allocation with explicit ownership rules.
