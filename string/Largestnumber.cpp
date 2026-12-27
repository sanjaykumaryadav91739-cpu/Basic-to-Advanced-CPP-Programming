#include<iostream>
using namespace std;
int main(){
    class Solution {
public:
    string largestNumber(vector<int>& nums) {
        int n=nums.size(),isZero=1;
        string result="";
        vector<string> str;
        for(int i=0;i<n;i++){
            if(nums[i]!=0){
                isZero=0;
            }
            str.push_back(to_string(nums[i]));
        }
        if(isZero){//if all nums are zero return zero
            return "0"
        }
        sort(str.begin(), str.end(), [](const string &first, const string &second) {
            return (second + first) < (first + second);
        });
        for(int i=0;i<n;i++){
           result+=str[i];
        }
        return result;        
    }
};
    return 0;
}