
#include <iostream>
#include <utility>
using namespace std;

// Function returning multiple values
pair<int, int> calculate(int a, int b) {
    int sum = a + b;
    int product = a * b;

    return {sum, product};
}

int main() {
    int a, b;
    cin >> a >> b;

    pair<int, int> result = calculate(a, b);

    cout << "Sum: " << result.first << endl;
    cout << "Product: " << result.second << endl;

    return 0;
}
