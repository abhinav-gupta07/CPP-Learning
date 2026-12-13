// Qs: Write a program to convert a binary number to decimal using a function.
#include<iostream>
using namespace std;


int bin(int n){
    int ans=0;

    int pow = 1;
    while(n>0){
        int remainder=n%10;
        n=n/10;

        ans+=remainder*pow;
        pow *=2;
    }

    return ans;
}
int main(){
    int n;
    cout<<"Number : ";
    cin>>n;

    cout<<"Decimal form : "<<bin(n)<<"\n";

    return 0;
}