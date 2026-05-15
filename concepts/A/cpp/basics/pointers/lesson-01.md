+++
id = "cpp.basics.pointers.lesson-01"
title = "Pointers: Addresses, Dereferences, and Why They Matter"
ordinal = 1
estimated_min = 25
+++

# Pointers: Addresses, Dereferences, and Why They Matter

A pointer is a variable that holds the memory address of another variable.
Mastering pointers is essential for C++ and absolutely required for CUDA,
where you will manage GPU memory addresses directly.

## Address-of and Dereference

Every variable lives at a memory address. The address-of operator `&` gives
you that address. The dereference operator `*` lets you read or write the
value at an address.

```cpp
int x = 42;
int* p = &x;     // p holds the address of x

std::cout << p;   // prints the address (e.g. 0x7fff...)
std::cout << *p;  // prints 42 — the value at that address

*p = 100;         // modifies x through the pointer
std::cout << x;   // prints 100
```

## nullptr: The Safe Empty Pointer

Never leave a pointer uninitialized. Use `nullptr` to represent "no address":

```cpp
int* p = nullptr;  // safe default — do not dereference this

if (p != nullptr) {
    *p = 5;  // only safe if p points somewhere valid
}
```

Dereferencing `nullptr` is undefined behavior — on most systems it crashes.

## Pointer vs Reference

A reference is an alias for an existing variable. Unlike a pointer, a reference:
- Cannot be null
- Cannot be reseated (it always refers to the same variable)
- Uses the same syntax as the original variable (no `*` to dereference)

```cpp
int x = 10;
int& ref = x;   // ref is an alias for x
ref = 20;       // same as x = 20
```

Use references when you do not need to rebind or check for null.
Use pointers when you need either (or when interoperating with C APIs).

## Passing by Pointer

Passing a pointer lets a function modify the caller's variable:

```cpp
void increment(int* p) {
    *p += 1;
}

int count = 0;
increment(&count);  // count is now 1
```

This is the basis of the swap exercise in this concept.

## What You Will Practice

You will implement a `swap` function using pointers. The function must
exchange the values of two integers by taking their addresses.
