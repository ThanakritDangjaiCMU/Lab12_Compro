#include<iostream>
using namespace std;

long long fibonacci(long long num);

int main(){
    clock_t start = clock();
    cout << "Result: " << fibonacci(50) << "\n";
    clock_t end = clock();
    double elapsed = double(end - start)/CLOCKS_PER_SEC;
    cout << "Elapsed Time: " << elapsed << " seconds.";
    return 0;
}

long long fibonacci(long long num) {
    return (num <= 1) ? num : fibonacci(num - 1) + fibonacci(num - 2);
}