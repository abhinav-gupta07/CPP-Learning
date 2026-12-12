//Write a function to print nth fibonacci 
#include<iostream>
using namespace std;


void fibo(int n){
    if(n <= 0){
        return;
    }

    int a=0;
    int b=1;
    int next;

    cout<<a<<" ";
    if(n==1){
        return;
    }
    cout<<b<<" ";

    for(int i=2 ;i<n ;i++){
        next= a+b;
        cout<<next<<" ";
        a=b;
        b=next;
    }

}


int main(){
    fibo(10);

    return 0;
}