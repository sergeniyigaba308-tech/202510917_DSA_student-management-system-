#include <iostream>

// Function definition
void swap(int* a, int* b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}

int main() {
    int num1 = 10;
    int num2 = 20;

    std::cout << "Before swap: num1 = " << num1 << ", num2 = " << num2 << "\n";

    // Passing the addresses of the variables
    swap(&num1, &num2);

    std::cout << "After swap: num1 = " << num1 << ", num2 = " << num2 << "\n";

    return 0;
}
