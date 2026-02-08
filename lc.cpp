#include<iostream>
#include<vector>
#include <sstream> // stringstream
#include<numeric> // accumulate
#include<unordered_map>
#include<algorithm> //for sort
#include<queue>
#include<climits>
#include<set>

using namespace std;

#define Sree ios_base::sync_with_stdio(false);
#define Vardhan cin.tie(NULL);
#define Name "Sreevardhan"

#define ll long long
#define pb push_back
#define br cout<<endl;
#define pi pair<int,int>
#define ppi pair<pair<int,int>,int>
#define pip pair<int,pair<int,int>>
#define vi vector<int>
#define vb vector<bool>
#define vll vector<ll>
#define umii unordered_map<int,int>
#define mii map<int,int>
#define umsi unordered_map<string,int>
#define msi map<string,int>
#define umss unordered_map<string,string>
#define mss map<string,string>
#define vvi vector<vector<int>>
#define vvb vector<vector<bool>>
#define vpi vector<pair<int,int>>
#define vpic vector<pair<int,char>>
#define vvpi vector<vector<pair<int,int>>>
#define pqimax priority_queue<int>
#define pqimin priority_queue<int,vector<int>,greater<int>>


#define fl(i,j,n) for(int i=j;i<n;i++)
#define fli(i,n,j) for(int i=n-1;i>=j;i--)
#define srt(v) sort(v.begin(),v.end())
#define srtg(v) sort(v.begin(),v.end(),greater<int>())


#define print(_) cout<<_<<" ";
#define println(_) cout<<_<<endl;
#define inp(_) for(auto &__:_) cin>>__;
#define prv(_) for(auto &__:_) cout<<__<<" ";
const int mod = 1e9+7;

class Solution {
public:
    bool isTrionic(vector<int>& nums) {
       int n = nums.size();
       bool one_inc=false, one_dsc=false,two_inc=false;
       for(int i=1;i<n;i++){
         if(nums[i]>nums[i-1]){
           if(!one_inc){
             one_inc=true;
           }
           else if(one_dsc){
             two_inc=true;
           }
         }
         else if(nums[i]<nums[i-1]){
           if(one_inc){
             if(!one_dsc) one_dsc=true;
             else if(two_inc) return false;
           }
           else return false
         }
       }
       return true
    }
};
int main(){

}
