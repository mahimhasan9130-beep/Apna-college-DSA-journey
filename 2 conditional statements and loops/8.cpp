#include<iostream>
using namespace std;
int main(){
int n;
cin>>n;
int isprime=1;
for(int i=2;i*i<=n;i++){
    if(n%i==0){
        isprime=0;
        break;
    }
}
if(isprime==0){
    cout<<"it is non-prime.";
}
else{
    cout<<"it is prime.";
}
    return 0;
}
