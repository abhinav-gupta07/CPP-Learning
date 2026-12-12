//Write a function to print all prime number from 1 to N
#include<iostream>
using namespace std;


void PrintPrime(int n){
    if(n < 2){
        return;
    }
    
    cout<<"2 ";//since 2 is first prime number

    for(int i=3 ;i<=n ;i++){
        bool isprime=true;

        for(int j=2 ;j*j<=i ;j++){
            if(i%j == 0){
                isprime=false;
                break;
            }
        }

        if(isprime){
            cout<<i<<" ";
        }

    }
}


int main(){
    int n;
    cout<<"Number : ";
    cin>>n;

    PrintPrime(n);

    return 0;
}