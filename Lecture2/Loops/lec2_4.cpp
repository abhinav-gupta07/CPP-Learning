// Qs: Write a program to find the sum of odd numbers from 1 to n using a for loop.
#include<iostream>
using namespace std;

int main(){
    int n;
    cout<<"Enter number : ";
    cin>>n;

    int OddSum=0;

    for(int i=1;i<=n;i++ ){
        if(i%2 != 0){
            OddSum += i;
        }
    }

    cout<< "Sum of Odd numbers = " <<OddSum<<"\n";

    return 0;
}