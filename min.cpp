#include<iostream>
using namespace std;
int main(){
    int nums[]={1,2,3,4,5};
    int size=5;
    int smallest=INT_MAX;
    for(int i=0; i<size; i++){
        if(nums[i]<smallest){
            smallest=nums[i];
        }
    }
    cout<<"smallest ="<<smallest<<endl;
    return 0;
}