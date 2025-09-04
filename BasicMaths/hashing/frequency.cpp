#include<iostream>
#include<map>
#include<vector>
using namespace std;

//char frequency
void freq(){
    string s="saurav"; 
    int hash[26]={0};

    for(int i=0;i<s.size();i++){
        hash[s[i]-'a']+=1;
    }
    for(int i=0;i<s.size();i++){
        cout<<"Elelment "<<s[i]<<"->"<<hash[s[i]-'a']<<endl;
    }
}

//map hasing for numbers
void maps(){
    int arr[7]={1,2,3,4,1,1,1};
    vector<pair<int,int>> pr;
    map<int,int> mpp;
    for(int i=0;i<7;i++){
        mpp[arr[i]]++;
    }
    for(auto i:mpp){  
        cout<<"key "<<i.first<<" value ->"<<i.second<<endl;
        pr.push_back({i.first,i.second});
    }
    for(auto i:pr){
        cout<<i.first<<i.second<<endl;
    }

}

int main(){
   
    // int arr[5]={8,1,3,1,8};
    // int hash[9]={0};

    // for(int i=0;i<5;i++){
    //     hash[arr[i]]+=1;
    // }

    // for(int i=0;i<9;i++){
    //     cout<<hash[i]<<endl;
    // }
 
    // freq();
    maps();
    return 0;
}