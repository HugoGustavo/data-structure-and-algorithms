#include <iostream>
using namespace std;

void print(int n) {
    if (n > 4000)
        return;
    cout << n << " ";
    print(2 * n);
    cout << n << " ";
}

int main() {
    print(1000);
    cin.get();
    return 0;
}