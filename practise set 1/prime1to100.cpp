#include<iostream>
using namespace std;

int main(){
    int i, j;
    cout << "prime numbers between 1 and 100 are:" <<endl;

    for (i = 2; i <= 100; i++){
        bool isPrime = true;

        for (j = 2; j <=i / 2; j++){
            if (i % j == 0) {
                isPrime = false;
                break;
            }
        }

        if (isPrime)
            cout << i << " ";
    }

    return 0;
}