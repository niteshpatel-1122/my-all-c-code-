#include<iostream>
using namespace std;
void uniquevalue(int arr[],int size){
for(int i=0; i<size; i++){
int count=0;
for(int j=0; j<size; j++){
    if(arr[i]==arr[j]){
        count++;
    }
}
if (count==1){
    cout<<arr[i]<<" ";
}
}
cout<<endl;
}
int main(){
    int arr[]={1,2,3,3,4,5,5};
    int size=7;
    cout<<"unique value is =";
    uniquevalue(arr,size);
    return 0;
}