#include<iostream>
using namespace std;
int main(){
    int a,b;
    string error = "not posible to divide by zero";

    cout <<"entyer value of first number :-";
    cin >>a;
    cout <<"entyer value of second number :-";
    cin >>b;
    try{
        if(b==0){
            throw error;
        }
        else{
            cout<<"division :-"<<a/b<<endl;
        }
    }
    catch (string e){
        cout <<"erroe :"<<e<<endl;
    }
    return 0;


        }