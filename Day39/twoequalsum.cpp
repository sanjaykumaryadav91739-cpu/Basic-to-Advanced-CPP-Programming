#include<iostream>
#include<vector>
using namespace std;
int twosum(vector<int>v){
int n=v.size();

for(int i=0;i<n-1;i++){
    int sum1=0,sum2=0;

    for(int j=0;j<=i;j++){
        sum1+=v[j];
    }
    for(int j=i+1;j<n;j++){
        sum2+=v[j];
    }
    if(sum1==sum2){
    return 1;
    }

}
return 0;
}



int main(){
    int n;
    cout<<"Enter size of vector:";
    cin>>n;
    cout<<"Enter elements of vector:";
    vector<int>v(n);
    for(int i=0;i<n;i++){
        cin>>v[i];
    }
    cout<<twosum(v);
    return 0;
}