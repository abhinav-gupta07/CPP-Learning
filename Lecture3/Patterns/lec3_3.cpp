// Qs: Write a program to print a right-angled star triangle pattern.
#include<iostream>
using namespace std;

int main(){
    int n;
    cout<<"Number : ";
    cin>>n;

    for(int i=0 ;i<n ;i++){

        for(int j=0 ;j<=i ;j++){
            cout<<"* ";
        }
        cout<<"\n";
    }
    return 0;
}