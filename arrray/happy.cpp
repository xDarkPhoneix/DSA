#include<iostream>
using namespace std;

int getSq(int n){
    int r;
    int sq=0;
    while (n!=0)
    {
        r=n%10;
        sq=r*r+sq;
        n=n/10;
    }
    return sq;

}
int main(){

    int n=5;
    int x=0;
    cout<<n;
    while(x!=12){
         cout<<n<<endl;
         n=getSq(n);
         
         x++;
        
    }
    

    
  
  
   

    
    

    
 return 0;
}