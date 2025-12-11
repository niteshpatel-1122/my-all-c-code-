#include<iostream>
#include<vector>
using namespace std;
int main(){
    vector<char>vec={'a','s','d','f','g',};
    cout<<"size="<<vec.size()<<endl;
    vec.push_back('k');
    cout<<"after pushback size="<<vec.size()<<endl;
    vec.pop_back();
    cout<<"after popbacksize="<<vec.size()<<endl;
    for(char val:vec){
        cout<<val<<endl;
    }
    return 0;
}