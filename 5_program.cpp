#include<iostream>
using namespace std;

// 1. Function Declaration (Prototype)
int natural(int n);

int main(){
    int a; // Cleaned up the unused variable 'i'
    
    cout << "Enter a number: ";
    cin >> a;
    
    // 2. Function Call
    cout << "The sum is: " << natural(a) << endl; 
    
    return 0;
}

// 3. Function Definition (Fixed the 'nastural' typo here)
int natural(int n){
    int sum = 0;
    for(int i = 1; i <= n; i++){
        sum += i;
    }
    return sum;
}
