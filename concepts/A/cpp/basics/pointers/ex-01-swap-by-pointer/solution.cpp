#include <iostream>

void swap(int* a, int* b) {
    int tmp = *a;
    *a = *b;
    *b = tmp;
}

int main() {
    int a = 3, b = 7;
    swap(&a, &b);

    if (a == 7 && b == 3) {
        return 0;
    }
    return 1;
}
