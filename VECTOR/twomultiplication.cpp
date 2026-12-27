#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
int main(){
    int n;
    cout<<"Enter size of vector:";
    cin>>n;
    vector<int>v(n);
    cout<<"Enter elements of vector:";
    for(int i=0;i<v.size();i++){
        cin>>v[i];
    }
    sort(v.begin(),v.end());
    int start=0,end=v.size()-1;
    int target;
    cout<<"Enter target:";
    cin>>target;
    while(start<end){
        if(v[start]*v[end]==target){
            // v.push_back(start+1);
            // v.push_back(end+1);
        }
        else if(v[start]*v[end]<target){
            start++;
        }
        else{
            end--;
        }
        if(start==end){
            start++;
        }
    }
    cout<<start<<"   "<<end;
    return 0;
}