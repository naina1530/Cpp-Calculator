#include <stdio.h>
#include<bits/stdc++.h>
using namespace std;
int main(){
    int a,b;
    cout<<"enter the value of a:";
    cin>>a;
    cout<<"enter the value of b:";
    cin>>b;
    cout<<endl<<"Select the operation you want to perform:"<<endl;
    cout<<"1.Addition"<<endl;
    cout<<"2.Subtraction"<<endl;
    cout<<"3.Multiplication"<<endl;
    cout<<"4.Division"<<endl;
    int ch;
    cout<<"Enter you choice:";
    cin>>ch;
    switch(ch){
        case 1:
            cout<<"The sum is:"<<a+b;
            break;
        case 2:
            cout<<"The difference is:"<<a-b;
            break;
        case 3:
            cout<<"The product is:"<<a*b;
            break;
        case 4:
            if(b!=0){
                cout<<"The quotient is:"<<a/b;
            }
            else{
                cout<<"Error: Division by zero is not allowed.";
            }
            break;
        default:
            cout<<"Invalid choice!";
    }
        return 0;
}