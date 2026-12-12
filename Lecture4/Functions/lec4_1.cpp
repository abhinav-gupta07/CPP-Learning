// Qs: Write a program to find the sum of first n natural numbers using a function.
#include<iostream>
using namespace std;

int SumN(int n){
    int sum=0;
    for(int i=1 ;i<=n ;i++){
        sum +=i;
    }
    return sum;
}

int main(){
    int n;
    cout<<"Number : ";
    cin>>n;

    cout<<"Sum of "<<n<< " : "<<SumN(n)<<"\n";

    return 0;
}