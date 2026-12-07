// Qs: Write a program to find the sum of numbers divisible by 3 from 1 to n.
#include<iostream>
using namespace std;

int main(){
    int n;
    cout <<"Number : ";
    cin >>n;

    int sum=0;
    for(int i=1;i<=n;i++){
        if(i%3==0){
            sum +=i;
        }
    }

    cout << "Sum = "<<sum <<"\n";

    return 0;
}