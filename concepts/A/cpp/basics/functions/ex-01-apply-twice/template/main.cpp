#include <iostream>

// TODO: implement apply_twice.
// apply_twice(f, x) should apply f to x twice: f(f(x)).
template<typename F>
int apply_twice(F f, int x) {
    // Your code here
    return x;  // placeholder — remove this line
}

int main() {
    // apply_twice with a squaring lambda: 3 -> 9 -> 81
    auto square = [](int v) { return v * v; };
    int result = apply_twice(square, 3);

    if (result == 81) {
        return 0;  // correct
    }
    return 1;  // wrong
}
