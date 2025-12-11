#include<iostream>
using namespace std;
void intersectionofarr(int arr1[],int size1,int arr2[],int size2){
for(int i=0; i<size1; i++){
    for(int j=0; j<size2; j++){
        if(arr1[i]==arr2[j]){
            bool isduplicate=false;
            for(int k=0; k<i; k++){
                if(arr1[k]==arr1[i]){
                    isduplicate=true;
                    break;
                }
            }
            if(!isduplicate){
                cout<<arr1[i]<<" ";
            }
            break;
        }
    }
}
cout<<endl;
}
int main(){
    int arr1[]={1,2,3,2,3,5};
    int arr2[]={1,2,3,4,5};
    int size1=6;
    int size2=5;
    intersectionofarr(arr1,size1,arr2,size2);
    return 0;
}