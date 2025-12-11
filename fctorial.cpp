#include<iostream>
using namespace std;
int factorial(int n){
    int factorial =1;
    for(int i=1; i<=n; i++){
        factorial*=i;
    }
    return factorial;
}
int ncr(int n, int r){
    if(r>n){
        cout<<"invalid input:r cannot greater than n."<<endl;
    }
    int factorial_n=factorial(n);
    int factorial_r=factorial(r);
    int fcatorial_nmr=factorial(n-r);
    return factorial_n/factorial_r*factorial(n-r);
}
int main(){
    int n=4, r=5;
    cout<<"ncr="<<ncr(n,r)<<endl;
return 0;
}