#include <iostream>

template<typename F>
int apply_twice(F f, int x) {
    return f(f(x));
}

int main() {
    auto square = [](int v) { return v * v; };
    int result = apply_twice(square, 3);

    if (result == 81) {
        return 0;
    }
    return 1;
}
