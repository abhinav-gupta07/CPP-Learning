// Qs: Write a program to print a hollow diamond pattern using stars.
#include<iostream>
using namespace std;

int main(){
    int n;
    cout<<"Number : ";
    cin>>n;
    
    //upper pattern
    for(int i=0 ;i<n ;i++){
        //left side space
        for(int j=(n-i)-1 ;j>0 ;j--){
            cout<<" ";
        }
        //Stars
        cout<<"*";

        if(i!=0){
            //inside space
            for(int j=0 ;j< (2*i)-1 ;j++){
                cout<<" ";
            }
            cout<<"*";
        }
        cout<<"\n";
    }

    //lower pattern
    for(int i=n-1 ;i>0 ;i--){
        //left space
        for(int j=0 ;j<n-i ;j++){
            cout<<" ";
        }
        //left stars 
        cout<<"*";
        if(i!=1){
            // inside space
            for(int j=0 ;j<2*i-3 ;j++){
                cout<<" ";
            }
            //right space
            cout<<"*";
        }

        cout<<"\n";
    }
    return 0;
}