// Qs: Write a program to calculate the factorial of a number using a function.
#include<iostream>
using namespace std;

int FactN(int n){
    int fact=1;
    for(int i=1 ;i<=n ;i++){
        fact *=i;   
    }

    return fact;
}
int main(){
    int n;
    cout<<"Number : ";
    cin>>n;

    cout<<"Factorial : "<<FactN(n)<<"\n";

    return 0;
}