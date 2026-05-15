#include <iostream>

// TODO: implement swap using pointers.
// After swap(a, b): a must equal 7 and b must equal 3.
void swap(int* a, int* b) {
    // Your code here
}

int main() {
    int a = 3, b = 7;
    swap(&a, &b);

    if (a == 7 && b == 3) {
        return 0;  // correct
    }
    return 1;  // wrong
}
