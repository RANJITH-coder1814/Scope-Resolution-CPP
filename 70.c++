#include<iostream>
using namespace std;
int a=1;
int main(){
    a=2;
    {
        int a=3;
        cout<<a<<endl;
    }
    cout<<a<<endl;
    cout<<::a<<endl;
}