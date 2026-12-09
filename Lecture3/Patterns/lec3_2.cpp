// Qs: Write a program to print square patterns using continuous numbers and alphabets.
#include<iostream>
using namespace std;

int main(){
    int n;
    cout<<"Number : ";
    cin>>n;
    int num=1;
    for(int i=1 ;i<=n ; i++){

        for(int j=1 ;j<=n ;j++){
            cout<<num<<" ";
            num++;
        }
        cout<<"\n";
    }

    cout<<"\n";
    // same pattern in aplhabets
    char aplha ='A';
    for(int i=1 ;i<=n ; i++){

        for(int j=1 ;j<=n ;j++){
            cout<<aplha<<" ";
            aplha++;
        }
        cout<<"\n";
    }
    return 0;
}