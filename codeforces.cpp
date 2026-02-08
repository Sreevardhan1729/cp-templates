#include<iostream>
#include<vector>
#include<unordered_map>
#include<unordered_set>
#include<map>
#include<set>
#include<algorithm> //for sort
#include<queue>
#include<climits>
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

vvi dp;
int find(int i,vi &v,int prev,int &n){
	if(i==n) return 0;

	if(dp[i][prev]!=-1) return dp[i][prev];
	int a = 1+find(i+1,v,0,n);
	int ans;
	if(v[i]==0){
		ans= a;
	}
	else if(v[i]==1){
		if(prev==1) ans= a;
		else ans= min(find(i+1,v,1,n),a);
	}
	else if(v[i]==2){
		if(prev==2) ans= 1+ find(i+1,v,0,n);
		else ans= min(find(i+1,v,2,n),a);
	}
	else{
		if(prev==1) ans= min(a,find(i+1,v,2,n));
		else if(prev==2) ans= min(a,find(i+1,v,1,n));
		else ans= min(find(i+1,v,1,n),min(a,find(i+1,v,2,n)));
	}
	return dp[i][prev]=ans;
}

int main(){
	int t=1;
	cin>>t;
	while(t--){
		int n;
		cin>>n;
		vi v={1};
		bool flag=true;
		int prev=1;
		int curr;
		fli(i,n,1){
			if(flag) curr=prev+i;
			else curr=prev-i;
			v.pb(curr);
			prev=curr;
			flag=!flag;
		}
		reverse(v.begin(),v.end());
		prv(v);
		br
	}
}
