#include<iostream>
#include<vector>
using namespace std;

//brute
void inter(){
    int n1=8;
    int n2=7;
    int a[n1]={1,2,2,3,3,4,5,6};
    int b[n2]={2,3,3,5,6,6,7};
    int v[n2]={0};
    vector<int> ans;
    for(int i=0;i<n1;i++){
        for(int j=0;j<n2;j++){
            if(a[i]==b[j] && v[j]==0){
             ans.push_back(a[i]);
             v[j]=1;
             break;
            }
            else if(a[i]<b[j]){
                break;
            }
        }
    }

    for(int i=0;i<ans.size();i++){
        cout<<ans[i]<<" ";
    }

}

//optimal
void optimal(){
    int n1=8;
    int n2=7;
    int a[n1]={1,2,2,3,3,4,5,6};
    int b[n2]={2,3,3,5,6,6,7};
    int v[n2]={0};
    int i=0;
    int j=0;
    vector<int> ans;
    while(i<n1 && j<n2){
        if(a[i]<b[j]){
            i++;
        }else if(a[i]>b[j]){
            j++;
        }else{
            ans.push_back(a[i]);
            i++;
            j++;
        }
    }

    for(int i=0;i<ans.size();i++){
        cout<<ans[i]<<" ";
    }
}
    
int main(){

    // inter();
    optimal();

    
 return 0;
}