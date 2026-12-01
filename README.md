# Push Swap

Push Swap is a C project from the 42 curriculum. It takes a list of distinct integers and prints instructions for sorting them using two stacks and a limited set of operations. The bonus checker reads those instructions and verifies the result.

## Build and run

You need a C compiler and Make. From the repository root, run:

```sh
make
./push_swap 3 2 1 5 4
```

To build the checker and verify the output:

```sh
make bonus
./push_swap 3 2 1 5 4 | ./checker 3 2 1 5 4
```

The checker should print `OK` when the instructions sort the input.
