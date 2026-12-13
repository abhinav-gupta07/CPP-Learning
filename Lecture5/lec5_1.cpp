// Qs: Write a program to convert a decimal number to binary using a function.
#include<iostream>
using namespace std;


int dec(int n){
    int ans=0;
    int pow=1;

    while (n>0){
        int remainder=n%2;
        n=n/2;

        ans+=remainder*pow;
        pow = pow*10;
    }
    return ans;
}


int main(){
    int n;
    cout<<"Number : ";
    cin>>n;
    
    cout<<"Binary form : "<<dec(n)<<"\n";
    return 0;
}