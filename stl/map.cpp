#include<iostream>
#include<map>
using namespace std;



int main(){
    map<int, int> mpp;
    for(int i=0;i<10;i++){
        mpp[i]=i*2;
    }
    for(auto i: mpp){
        cout<<"key : "<<i.first<<"  value :"<<i.second<<endl;
    }


    
 return 0;
}