#include <iostream>
int add(int a, int b) {
    return a + b;
}
#ifndef TEST
int main() {
    std::cout << add(1,2) << std::endl;
    return 0;
}
#endif
