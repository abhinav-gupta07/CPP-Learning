// Qs: Write a program to check whether a number is prime using a for loop.
#include<iostream>
using namespace std;

int main(){
    long long num;
    cout <<"Enter the number : ";
    cin >>num;
    
    bool isPrime=true;
    
    for(long long i=2;(i*i)<=num;i++){
        if(num%i==0){
            isPrime=false;
            break;
        }
    }


    // long long i=2;
    // do{
    //     if(num%i==0){
    //         isPrime=false;
    //         break;
    //     }
    //     i++;

    // }while(i<=(num/2));

    if(isPrime){
        cout <<"Number is a prime number\n";
    }
    else{
        cout <<"NUmber is not a prime number\n";
    }

    return 0;
}