#include<iostream>
#include<vector>
using namespace std;

int main(){
    int n;
    cout<<"Enter number: ";
    cin>>n;
    
    // Input validation
    if(n <= 0) {
        cout << "Please enter a positive number" << endl;
        return 1;
    }
    
    vector<int> arr(n);
    arr[0] = 0;
    if(n > 1) arr[1] = 1;
    
    for(int i = 2; i < n; i++){
        arr[i] = arr[i-1] + arr[i-2];
    }
    
    cout << "Fibonacci number: " << arr[n-1];
    return 0;
}