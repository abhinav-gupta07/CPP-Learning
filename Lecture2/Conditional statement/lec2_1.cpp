// Qs: Write a program to check whether a number is even or odd.
#include<iostream>
using namespace std;

int main(){
    int num;
    cout << "enter a number : ";
    cin>>num;

    if( num%2==0 ){
        cout<<"Even\n";
    } else{
        cout <<"Odd\n";
    }

    return 0;
}