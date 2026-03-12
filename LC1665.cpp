#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

class Solution{
public:
  static bool comparator(const vector<int>&a,const vector<int>&b){
    return a[1]-a[0]>b[1]-b[0];
  }
  int minimumEffort(vector<vector<int>>&tasks){
    sort(tasks.begin(),tasks.end(),comparator);
    int initEnergy=0,currEnergy=0;
    for(auto&t:tasks){
      int act=t[0],min=t[1];
      if(currEnergy<min){
        initEnergy+=min-currEnergy;
        currEnergy=min;
      }
      currEnergy-=act;
    }
    return initEnergy;
  }
};

int main(){
int n;
cin>>n;
vector<vector<int>>tasks(n,vector<int>(2));
for(int i=0;i<n;i++)cin>>tasks[i][0]>>tasks[i][1];
Solution sol;
cout<<sol.minimumEffort(tasks);
}