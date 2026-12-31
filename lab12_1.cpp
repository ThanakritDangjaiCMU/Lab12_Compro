#include<iostream>
#include<ctime>
using namespace std;

long long fibonacci(int num);

int main(){
    clock_t start = clock();
    cout << "Result: " << fibonacci(50) << "\n";
    clock_t end = clock();
    double elapsed = double(end - start)/CLOCKS_PER_SEC;
    cout << "Elapsed Time: " << elapsed << " seconds.";
    return 0;
}

long long fibonacci(int num) {
    if (num == 1 || num == 0) {
        return num;
    }
    else {
        return fibonacci(num-1) + fibonacci(num-2);
    }
}