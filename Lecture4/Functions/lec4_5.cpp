//Write a function to check if a number is prime or not
#include<iostream>
using namespace std;


bool CheckPrime(int n){
    if(n < 2){
        return false;
    }

    for(int i=2 ;i*i<=n ;i++){
        if( n%i == 0 ){
            return false;
        }
    }
    return true;
}


int main(){
    int n;
    cout<<"Number : ";
    cin>>n;

    if(CheckPrime(n)){
        cout<<"The number is a Prime number";
    }
    else{
        cout<<"Number is not a Prime number";
    }
    return 0;
}