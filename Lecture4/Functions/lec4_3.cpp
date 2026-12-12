// Qs: Write a program to calculate the sum of digits of a number using a function.
#include<iostream>
using namespace std;

int SumOfDigits(int n){
    int digitsum=0;

    while(n>0){
        int temp = n%10;
        digitsum += temp;
        n = n/10;
    }
    return digitsum;
}
int main(){
    int n;
    cout<<"Number : ";
    cin>>n;

    cout<<"Sum Of Digits : "<<SumOfDigits(n);

    return 0;
}