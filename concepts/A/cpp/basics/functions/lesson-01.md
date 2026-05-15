+++
id = "cpp.basics.functions.lesson-01"
title = "Functions and Lambdas in C++"
ordinal = 1
estimated_min = 25
+++

# Functions and Lambdas in C++

Functions are the primary building block for reusing code in C++.
Lambdas are anonymous functions defined inline — essential for writing
concise, expressive code and for passing behavior as arguments (as CUDA
does with kernel launch parameters and Triton does with block functions).

## Declarations vs Definitions

A **declaration** tells the compiler a function exists and what its signature is.
A **definition** provides the body.

```cpp
// Declaration (forward declare in headers)
int add(int a, int b);

// Definition (in .cpp files)
int add(int a, int b) {
    return a + b;
}
```

You can declare a function before defining it so you can use it before
the definition appears in the file.

## Pass-by-Value vs Pass-by-Reference

By default, function arguments are copied (pass-by-value). To modify
the caller's variable or avoid a copy, pass by reference:

```cpp
// Pass-by-value: the function sees a copy, changes are local
void double_val(int x) { x *= 2; }

// Pass-by-reference: the function modifies the caller's variable
void double_ref(int& x) { x *= 2; }

int n = 5;
double_val(n);   // n is still 5
double_ref(n);   // n is now 10
```

For large objects, always prefer `const T&` to avoid expensive copies
when you do not need to modify the argument.

## Lambdas

A lambda is an anonymous function you can define inline and store in a
variable or pass as an argument:

```cpp
// Basic lambda: takes int, returns int doubled
auto dbl = [](int x) { return x * 2; };
std::cout << dbl(5);  // prints 10
```

### Capture Lists

Lambdas can capture variables from the enclosing scope:

```cpp
int factor = 3;

// Capture by value — lambda gets a copy of factor
auto by_val = [factor](int x) { return x * factor; };

// Capture by reference — lambda sees the current value of factor
auto by_ref = [&factor](int x) { return x * factor; };

factor = 10;
std::cout << by_val(2);  // 6 — captured factor=3 at definition time
std::cout << by_ref(2);  // 20 — sees updated factor=10
```

## Higher-Order Functions

A function that takes another function as an argument is a higher-order
function. C++ supports this via templates:

```cpp
template<typename F>
int apply_twice(F f, int x) {
    return f(f(x));
}

auto square = [](int v) { return v * v; };
std::cout << apply_twice(square, 3);  // 81 (3^2 = 9, 9^2 = 81)
```

This pattern is fundamental to GPU programming: CUDA kernels are
effectively higher-order operations applied to arrays in parallel.

## What You Will Practice

You will implement `apply_twice` as a function template and verify it
works with a squaring lambda.
