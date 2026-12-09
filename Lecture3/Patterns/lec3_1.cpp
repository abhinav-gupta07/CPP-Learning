// Qs: Write a program to print a square alphabet pattern.
#include<iostream>
using namespace std;

int main(){
    int n;
    cout <<"Enter number : ";
    cin >>n;

    for(int i=0 ;i<n ;i++ ){
        char aplha='A';
        for(int j=0 ;j<n ;j++ ){
            cout <<aplha<<" ";
            aplha +=1;
        }

        cout<<"\n";
    }
    return 0;

}