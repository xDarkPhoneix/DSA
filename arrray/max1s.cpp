#include<iostream>
#include<vector>
using namespace std;
int main(){
       
        int nums[6]={1,1,0,1,1,1};
        int n=6;
        int count=0;
        vector<int> ans;
        for(int i=0;i<n;i++){
            cout<<"i ->"<<i<<" "<<nums[i]<<endl;
            if(nums[i]==1){
                count++;
                //cout<<"s ->"<<count<<endl;
                
            }
            if(nums[i]==0 || i==5){
                cout<<"pushed"<<count<<endl;
                ans.push_back(count);
                count=0;
            }
        }
        int maxi=-1;
        for(int i=0;i<ans.size();i++){
            cout<<ans[i];
            if(ans[i]>maxi){
                maxi=ans[i];
            }
        }
    
 return 0;
}