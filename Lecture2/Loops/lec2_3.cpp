// Qs: Write a program to find the sum of first n natural numbers using a while loop.
#include<iostream>
using namespace std;

int main(){
    int n;
    cout << "enter number : ";
    cin >>n;
    
    int i=1;
    int sum=0;
    while(i<=n){
        sum += i;
        i++;
    }
    cout << sum <<"\n";

    return 0;
}