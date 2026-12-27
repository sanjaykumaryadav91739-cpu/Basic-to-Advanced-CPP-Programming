#include<iostream>
#include<vector>
using namespace std;
int main(){
    int n;
    cout<<"Enter number you want to find factorial:";
    cin>>n;
    vector<int>ans(1,1);
    int carry=0,res;
    while(n>1){
        for(int i=0;i<ans.size();i++){
            res=ans[i]*n+carry;
            carry=res/10;
            ans[i]=res%10;
            
        }
        while(carry){
            ans.push_back(carry%10);
            carry/=10;
        }
        
        n--;
    }
    int start=0,end=ans.size()-1;
    while(start<end){
        swap(ans[start],ans[end]);
        start++,end--;
    }
    for(int i=0;i<ans.size();i++){
        cout<<ans[i];
    }
    return 0;
}