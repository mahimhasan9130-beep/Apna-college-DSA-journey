#include<iostream>
using namespace std;
int main(){
char ch;
cout<<"put your character: ";
cin>>ch;
if(ch>='a' && ch<='z'){
    cout<<"it is lower case.";
}
else{
    cout<<"it is upper case.";
}
    return 0;
}