#include<iostream>
using namespace std;
void sumandmultiofallnum(int arr[],int size,int &sum,int &multi){
     sum=0;
     multi=1;
    for(int i=0; i<size; i++){
        sum+=arr[i];
        multi*=arr[i];
    }
}
int main(){
    int arr[]={1,2,3,4,5};
    int size=5;
    int sum,multi; 
    sumandmultiofallnum(arr,size,sum,multi);
    cout<<"sum="<<sum<<endl;
    cout<<"multi="<<multi<<endl;
    return 0;
}