#include<iostream>
using namespace std;
int linearsearch(int arr[],int size,int tar){
    for(int i=0; i<size; i++){
        if(arr[i]==tar){
            return i;
        }
    }
    return -1;
}
int main(){
    int arr[]={1,3,5,7,12,14};
    int size=6;
    int tar=7;
    cout<<linearsearch(arr,size,tar)<<endl;
return 0;
}