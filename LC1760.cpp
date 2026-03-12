#include <bits/stdc++.h>
using namespace std;
class Solution {
public:
    int minimumSize(vector<int>& nums, int maxOperations) {
        int left=1,right=1e9;
        while(left<right){
            int penalty=(left + right)/2,count=0;
            for(auto&a:nums)
                count+=(a-1)/penalty;
            if(count>maxOperations)
                left=penalty+1;
            else
                right=penalty;
        }
        return left;
    }
};

int main() {
    int n,maxOperations;
    cout<<"Enter number of elements: ";
    cin>>n;
    vector<int>nums(n);
    cout<<"Enter elements: ";
    for (int i=0;i<n;i++) {
        cin>>nums[i];
    }
    cout<<"Enter max operations: ";
    cin>>maxOperations;
    Solution sol;
    int result=sol.minimumSize(nums, maxOperations);
    cout<<"Minimum penalty: "<<result<<endl;
    return 0;
}