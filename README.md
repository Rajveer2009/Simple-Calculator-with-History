# Calculator with Command History

This is a simple C++ calculator that supports basic arithmetic operations (+,
-, *, /) and stores a history of the calculations.

## Compiling

To compile the program, you need a C++ compiler like g++. Here's how:

1.  **Save the code:** Save the provided C++ code to a file named
    `calculator.cpp`.

2.  **Open a terminal:** Navigate to the directory where you saved the
    `calculator.cpp` file.

3.  **Compile:** Use the following command to compile the program:

    ```bash
    g++ calculator.cpp -o calculator
    ```

    This command creates an executable file named `calculator`.

## Running

After successful compilation, you can run the program using:

```bash
./calculator
```

## Usage

*   Enter calculations in the format: `number operator number` (e.g., `2 + 3`).
*   Type `history` to view the history of your calculations.
*   Type `use n` (where `n` is the number from the history) to reuse a
    previous calculation.
*   Type `exit` to quit the calculator.

## Example

```
> 2 + 2
4.0
> 5 * 5
25.0
> history
1: 2 + 2 = 4.0
2: 5 * 5 = 25.0
> use 1
2 + 2 = 4.0
> exit
```

### [License](LICENSE.md)

`Copyright (C) 2024 Rajveer Singh Saggu`
