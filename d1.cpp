#include<iostream>
using namespace std;

int fibo(int n){
    if(n <= 1) return n;
    return fibo(n - 1) + fibo(n - 2);
}

int fibo_non_recursive(int n){
    if(n <= 1) return n;
    int a = 0, b = 1, c;
    for(int i = 2; i <= n; i++){
        c = a + b;
        a = b;
        b = c;
    }
    return b;
}

int main(){
    int choice, n;

    while(true){
        cout << "\n===== Fibonacci Menu =====" << endl;
        cout << "1. Recursive Fibonacci" << endl;
        cout << "2. Non-Recursive Fibonacci" << endl;
        cout << "3. Exit" << endl;
        cout << "Enter your choice: ";
        cin >> choice;

        if(choice == 1){
            cout << "Enter n: ";
            cin >> n;
            cout << "Fibonacci(" << n << ") = " << fibo(n) << " (Recursive)" << endl;
        }
        else if(choice == 2){
            cout << "Enter n: ";
            cin >> n;
            cout << "Fibonacci(" << n << ") = " << fibo_non_recursive(n) << " (Non-Recursive)" << endl;
        }
        else if(choice == 3){
            cout << "Exiting program..." << endl;
            break;   // exits the infinite while loop
        }
        else{
            cout << "Invalid choice! Please try again." << endl;
        }
    }

    return 0;
}
