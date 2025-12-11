#include<iostream>
using namespace std;
int main(){
    int num[]={1,3,4,5,6};
    int size=5;
    int smallest=INT_MAX;
    for(int i=0; i<size; i++){
smallest=min(num[i],smallest);
    }
    cout<<"smallest="<<smallest<<endl;
    return 0;
}